#include <iostream>
#include <format>
#include "app.h"

std::string to_hex(uint32_t n) {
    return std::format("{:X}", n);
}

int main()
{
    std::cout << "Unesite RGB komponente boje (vrijednosti od 0 do 1):\n";

    double r, g, b;
    std::cout << "R: ";
    std::cin >> r;
    std::cout << "G: ";
    std::cin >> g;
    std::cout << "B: ";
    std::cin >> b;

    vsite::oop::v2::color c(r, g, b);

    std::cout << std::format("RGB vrijednost boje je: #{}\n",
        to_hex(c.get_color_ref()));
}
