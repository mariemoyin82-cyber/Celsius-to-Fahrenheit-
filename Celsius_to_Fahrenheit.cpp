#include <iostream>
#include <iomanip>

int main()
{
    double celsius, fahrenheit;

    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    fahrenheit = (celsius * 9.0 / 5.0) + 32;

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Temperature in Fahrenheit is: "
              << fahrenheit << std::endl;

    return 0;
}
