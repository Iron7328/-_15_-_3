// ПЗ_15_пример_3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <Windows.h>
using namespace std;

class instrument
{
protected:
    string name;
    string manufacturer;
    float cost;

public:
    instrument() : name(""), manufacturer(""), cost(0) {}
    instrument(string n, string m, float c) : name(n), manufacturer(m), cost(c) {}

    virtual void output() = 0;
    virtual ~instrument() {}
};

class windInstrument : public instrument
{
protected:
    int year;

public:
    windInstrument() : year(0) {}
    windInstrument(string n, string m, float c, int y) : instrument(n, m, c), year(y) {}

    void output() override
    {
        cout << "=== Духовой инструмент ===" << endl;
        cout << "Название: " << name << "\nПроизводитель: " << manufacturer << "\nГод выпуска: " << year << "\nСтоимость: " << cost << "руб.\n";
    }
};

class Piano : public windInstrument
{
protected:
    int strings;
    int year;

public:
    Piano() : strings(0) {}
    Piano(int s) : strings(s) {}

    void output() override
    {
        cout << "=== Фортепиано ===" << endl;
        cout << "Название: " << name <<
            "\nПроизводитель: " << manufacturer <<
            "\nГод выпуска: " << age <<
            "\nСтоимость: " << cost <<
            "\nЧисло струн: " << strings << endl;
    }
};

class Guitar : public Piano
{
protected:
    string type_of_pickup;

public:
    Guitar() : type_of_pickup("") {}
    Guitar(string t) : type_of_pickup(t) {}

    void output() override
    {
        cout << "=== Фортепиано ===" << endl;
        cout << "Название: " << name <<
            "\nПроизводитель: " << manufacturer <<
            "\nГод выпуска: " << age <<
            "\nСтоимость: " << cost <<
            "\nЧисло струн: " << strings <<
            "\nТип звукоснимателей: " << type_of_pickup;
    }
};

class orchestr
{
    int size;
    instrument** arr;

public:
    orchestr(int s) : size(s)
    {
        arr = new instrument * [size];
    }

    void set(int index, instrument* instr)
    {
        arr[index] = instr;
    }

    void print()
    {
        cout << "=== Оркестр ===\n";
        for (int i = 0; i < size; i++)
        {
            arr[i]->output();
        }
    }
};

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    instrument* arr[3];
    arr[0] = new windInstrument("Тромбон", );
    arr[1] = new Piano;
    arr[2] = new Guitar;
}