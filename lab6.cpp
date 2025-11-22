#include <iostream>
#include <string>
#include <vector>
#include <memory>
/*
#include <sstream>
#include <list>
#include <set>
#include <random>
#include <cstdlib>
#include <ctime>*/

using namespace std;

const int domysl = -10000;
const int dlugNumeruTelefonu = 9;
const int N=12;

class Pojazd {
protected:
    string marka;
    string model;
    double obecna_predkosc;//
public:
    // Konstruktor
    Pojazd(){}
    Pojazd(string ma, string mo)
    {
        marka = ma;
        model = mo;
    }
    virtual ~Pojazd(){}
    // Gettery

    // Settery

    virtual void przyspiesz()
    {}
    virtual void zatrzymaj()
    {
        obecna_predkosc=0;//
    }
};

class Rower
 : public Pojazd
{
    public:
    Rower()
        : Pojazd()
    {
        obecna_predkosc=0;
    }
    Rower(string ma, string mo)
        : Pojazd(ma, mo)
    {
        obecna_predkosc=0;
    }
    ~Rower()
    {}
    void zatrzymaj()
    {
        cout<<"zatrzymuje rower!";
        obecna_predkosc=0;//
    }void przyspiesz()
    {
        cout<<"przyśpieszam rower!";
        obecna_predkosc+=5;
        cout<<"prędkość(roweru: "<<marka<<" "<<model<<") = "<<obecna_predkosc<<"\n";
    }
};

class Samochod
 : virtual public Pojazd
// : private Pojazd
{
    public:
    Samochod()
        : Pojazd()
    {
        obecna_predkosc=0;
    }
    Samochod(string ma, string mo)
        : Pojazd(ma, mo)
    {
        obecna_predkosc=0;
    }
    ~Samochod()
    {}
    void zatrzymaj()
    {
        cout<<"zatrzymuje samochód!";
        obecna_predkosc=0;//
    }
    void przyspiesz()
    {
        cout<<"przyśpieszam samochód!";
        obecna_predkosc+=10;
        cout<<"prędkość(samochodu: "<<marka<<" "<<model<<") = "<<obecna_predkosc<<"\n";
    }
};

class Motor
 : virtual public Pojazd
{
protected:
    //double obecna_predkosc;
public:
    Motor(string ma, string mo)
    : Pojazd(ma, mo){}
    ~Motor(){}
    void zatrzymaj()
    {
        cout<<"zatrzymuje motor!";
        obecna_predkosc=0;//
    }
    virtual void przyspiesz()
    {
        cout<<"przyśpieszam motor!";
        obecna_predkosc+=10;
        cout<<"prędkość(motoru: "<<marka<<" "<<model<<") = "<<obecna_predkosc<<"\n";
    }
};

class Skuter
 : virtual public Pojazd
{
protected:
    //double akumulator;
public:
    Skuter(string ma, string mo)
    : Pojazd(ma, mo){}
    ~Skuter(){}

    /*virtual void ladowanie()
    {
        akumulator+=10;
        cout<<akumulator<<"\n";
    }*/
    void zatrzymaj()
    {
        cout<<"zatrzymuje skuter!";
        obecna_predkosc=0;//
    }
    virtual void przyspiesz()
    {
        cout<<"przyśpieszam skuter!";
        obecna_predkosc+=10;
        cout<<"prędkość(skutera: "<<marka<<" "<<model<<") = "<<obecna_predkosc<<"\n";
    }
};


void z1_2_3_4()
{
    vector <unique_ptr<Pojazd>> pojazdy;
    string nazwa="składak";
    unique_ptr <Pojazd> sklad;
    for (int i=0; i<N/4; i++)
    {
        sklad=make_unique<Rower>("minikon", nazwa+char(i+'0'));
        pojazdy.push_back(move(sklad));
    }
    for (int i=0; i<N/4; i++)
    {
        sklad=make_unique<Samochod>("truckkun", "Optimus Prime"+char(i+'0'));
        pojazdy.push_back(move(sklad));
    }
    for (int i=0; i<N/4; i++)
    {
        sklad = make_unique<Motor>("nikronbotoptikon", "krętacz"+char(i+'0'));
        pojazdy.push_back(move(sklad));
    }
    for (int i=0; i<N/4; i++)
    {
        sklad = make_unique<Skuter>("minikon", "red"+char(i+'0'));
        pojazdy.push_back(move(sklad));
    }
    for (int i=0; i<N; i++)
    {
        (*pojazdy[i]).przyspiesz();
        (*pojazdy[i]).zatrzymaj();

    }
}

int main()
{
    string kont = "T";
    while (kont == "T" || kont == "t")
    {
        int odp;
        cout << "Wybierz zestaw zadań do aktywacji";
        cin >> odp;
        switch (odp)
        {
        case 1:
            cout << "Zadanie 1,2,3,5,6\n";
            z1_2_3_4();
            break;
        default:
            break;
        }
        cout << "Czy chcesz kontynuacji?(T/N)";
        cin >> kont;
    }
    return 0;
}

