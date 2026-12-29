#include <iostream>


int main()
{
    std::cout << "Velocity Calculator" << '\n';
    std::cout << "Enter 2 numbers: ";
    double a{}, b{};
    std::cin >> a >> b;

    std::cout << "Enter the time (s) of " << a << ": ";
    double time_a{};
    std::cin >> time_a;

    std::cout << "Enter the distance (m) of " << a << ": ";
    double dist_a{};
    std::cin >> dist_a;

    std::cout << "Enter the time (s) of " << b << ": ";
    double time_b{};
    std::cin >> time_b;

    std::cout << "Enter the distance (m) of " << b << ": ";
    double dist_b{};
    std::cin >> dist_b;
    
    std::cout << "Velocity of " << a << ": " << dist_a / time_a << " m/s" << '\n';
    std::cout << "Velocity of " << b << ": " << dist_b / time_b << " m/s";

    return 0;
}