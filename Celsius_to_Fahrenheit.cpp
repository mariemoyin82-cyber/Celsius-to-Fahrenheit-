
#include <iostream>
using namespace std;

int main()
{
    double celsius=25,fahrenheit;

    cout << "Enter temperature in Celsius= ";
    cin >> celsius;

    fahrenheit = (celsius * 9 / 5) + 32;

    cout << "Temperature in Fahrenheit is: "
         << fahrenheit << endl;

    return 0;
}


