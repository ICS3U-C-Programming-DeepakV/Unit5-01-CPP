// Copyright (c) 2026 Deepak V rights reserved
// Created by: Deepak V
// Date: Dec, 12th, 2026
// This program is dedicated to temp conversion
#include <iostream>
using std::cin;
using std::cout;
using std::endl;

void farenheit() {
    double Tc, Tf;

    cout << "Enter temperature in Celsius: ";
    cin >> Tc;

    Tf = (9.0 / 5.0) * Tc + 32;

    cout << "Temperature in Farenheit: " << Tf << endl;
}

int main() {
    farenheit();

    return 0;
}
