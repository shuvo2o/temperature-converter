#include <iostream>
using namespace std;
int main()
{
    double farenheit, celsius;
    cout << "Enter temperature in Farenheit: ";
    cin >> farenheit;

    celsius = (farenheit - 32) / 1.8;
    cout << "Temperature in Celsius: " << celsius << endl;
    return 0;
}