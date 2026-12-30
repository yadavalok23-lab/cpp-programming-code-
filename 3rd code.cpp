#include <iostream>
using namespace std;

int main() {
    float f, c;

    cout << "Enter temperature in Fahrenheit: ";
    cin >> f;

    c = (f - 32) * 5.0 / 9.0;

    cout << "Temperature in Celsius: " << c << endl;

    return 0;
}

