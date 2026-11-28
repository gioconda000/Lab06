#include <stdio.h>
#include "console.h"

int isLeap(int year)
{
    return year % 400 == 0 || (year % 4 == 0 && year % 100 != 0);
}

int main(void)
{
    russian();

    int year;
    double x, a, b, c;
    const char *kind;

    printf("Введите год: ");
    if (scanf("%d", &year) != 1)
        return 1;
    if (year % 4 == 0)
        puts("По делимости на 4 год високосный.");
    else
        puts("По делимости на 4 год не високосный.");
    printf("Год %d %s\n", year, isLeap(year) ? "високосный" : "не високосный");

    printf("Введите x: ");
    if (scanf("%lf", &x) != 1)
        return 1;

    printf("F(x) = %.4f\n", x <= 13 ? -x * x * x + 9 : 3 / (x + 1));

    printf("Введите стороны треугольника: ");
    if (scanf("%lf%lf%lf", &a, &b, &c) != 3)
        return 1;
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a)
        kind = "Не треугольник";
    else if (a == b && b == c)
        kind = "Равносторонний треугольник";
    else if (a == b || a == c || b == c)
        kind = "Равнобедренный треугольник";
    else
        kind = "Разносторонний треугольник";
    puts(kind);
    return 0;
}
