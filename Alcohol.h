
#pragma once
#include <string>
#include <iostream>
using namespace std;

class Alcohol
{
public:
    // Вкладений клас Liquid
    class Liquid
    {
    private:
        string name;
        double density; // густина

    public:
        
        string getName() const { return name; }
        double getDensity() const { return density; }

        void setName(const string& n) { name = n; }
        void setDensity(double d) { if (d > 0) density = d; }

        void Init(const string& n, double d)
        {
            setName(n);
            setDensity(d);
        }

        void Read()
        {
            string n;
            double d;
            cout << "Enter liquid name: "; cin >> n;
            cout << "Enter density: "; cin >> d;
            Init(n, d);
        }

        
        void Display() const
        {
            cout << "Liquid name = " << name << endl;
            cout << "Density = " << density << " kg/m3" << endl;
        }

        
        string toString() const
        {
            return "Liquid{name=" + name + ", density=" + to_string(density) + "}";
        }
    };

private:
    Liquid liquid;   // поле типу Liquid
    double strength; // міцність %

public:
    
    Liquid getLiquid() const { return liquid; }
    double getStrength() const { return strength; }

    void setLiquid(const Liquid& l) { liquid = l; }
    void setStrength(double s) { if (s >= 0 && s <= 100) strength = s; }

    
    void Init(const Liquid& l, double s)
    {
        setLiquid(l);
        setStrength(s);
    }

    
    void Read()
    {
        Liquid l;
        double s;
        cout << "Enter liquid info:" << endl;
        l.Read();
        cout << "Enter alcohol strength (%): "; cin >> s;
        Init(l, s);
    }

   
    void Display() const
    {
        cout << "\nAlcohol content:" << endl;
        liquid.Display();
        cout << "Strength = " << strength << "%" << endl;
    }

    
    string toString() const
    {
        return "Alcohol{liquid=" + liquid.toString() + ", strength=" + to_string(strength) + "}";
    }
};