#include <iostream>
using namespace std;
int main()
{
    double celcius, kelvin;
    cout << "Enter temperature in Celcius: ";
    cin >> celcius;
    kelvin = celcius + 273.15;
    cout << "Temperature in Kelvin: " << kelvin << endl;
    return 0;
}
