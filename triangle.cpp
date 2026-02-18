#include <iostream>
#include <cmath>

int main() {
    // Координаты точек
    float xa, ya, xb, yb, xc, yc;

    // Ввод данных
    std::cout << "Введите координаты первой точки (x y): ";
    std::cin >> xa >> ya;
    std::cout << "Введите координаты второй точки (x y): ";
    std::cin >> xb >> yb;
    std::cout << "Введите координаты третьей точки (x y): ";
    std::cin >> xc >> yc;

    // Вычисление длин сторон
    float a = sqrt((xb - xa)*(xb - xa) + (yb - ya)*(yb - ya));
    float b = sqrt((xc - xb)*(xc - xb) + (yc - yb)*(yc - yb));
    float c = sqrt((xa - xc)*(xa - xc) + (ya - yc)*(ya - yc));

    // Периметр
    float perimeter = a + b + c;

    // Полупериметр для формулы Герона
    float p = perimeter / 2;
    float area = sqrt(p * (p - a) * (p - b) * (p - c));

    // Вывод результатов
    std::cout << "Периметр треугольника: " << perimeter << std::endl;
    std::cout << "Площадь треугольника: " << area << std::endl;

    return 0;
}