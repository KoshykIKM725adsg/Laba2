// vtoraya_laba.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    setlocale(LC_CTYPE, "ukr");

    double x;
    double z1;
    double z2;


    cout << "¬вед≥ть x: " << endl;
    cin >> x;

    double coren_chiselnik_znamennyk = pow(x, 2) - 9.0;

    double x_1 = x + 1.0;
    double chiselnik = pow(x, 2) + 2.0 * x - 3.0 + x_1 * sqrt(coren_chiselnik_znamennyk);

    double x_2 = x - 1.0;
    double znamennyk = pow(x, 2) - 2.0 * x - 3.0 + x_2 * sqrt(coren_chiselnik_znamennyk);

    z1 = chiselnik / znamennyk;

    double chiselnik_2 = x + 3.0;
    double znamennyk_2 = x - 3.0;

    z2 = sqrt(chiselnik_2 / znamennyk_2);

    cout << "-----------------------------------" << endl;
    cout << "ѕерев≥рка на зб≥г....." << endl;
    cout << "z1 = " << z1 << " z2 = " << z2 << endl;

    return 0;
}