#pragma once
#include <iostream>
using namespace std;

struct Fraction
{
    int num;
    int den;
};

Fraction create()
{
    Fraction f;

    cout << "num: ";
    cin >> f.num;

    cout << "den: ";
    cin >> f.den;

    return f;
}

void show(Fraction f)
{
    cout << f.num << "/" << f.den << endl;
}