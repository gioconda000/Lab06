#include <stdio.h>
#include <math.h>
#include "console.h"

int main(void)
{
    russian();

    double x, y;
    const double eps = 0.000000001;

    printf("Введите x и y: ");
    if (scanf("%lf%lf", &x, &y) != 2)
        return 1;

    double distance2 = x * x + y * y;
    if (y < 2 - eps || distance2 < 16 - eps || distance2 > 36 + eps)
        puts("Точка не принадлежит области.");
    else if (fabs(y - 2) <= eps || fabs(distance2 - 16) <= eps ||
             fabs(distance2 - 36) <= eps)
        puts("Точка находится на границе области.");
    else
        puts("Точка принадлежит области.");

    return 0;
}
