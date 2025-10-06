#include <iostream>
#include <locale.h>
#include <math.h>

/*
int main()
{
    setlocale(LC_ALL, "Rus");
    int a, b, c;
    scanf_s("%d %d %d", &a, &b, &c);
    if (a == b & a == c)
        printf("Равносторонний");
    else if ((pow(a, 2) == pow(b, 2) + pow(c, 2) | pow(b, 2) == pow(a, 2) + pow(c, 2) | pow(c, 2) == pow(b, 2) + pow(a, 2)))
        printf("Прямоугольный");
    else if (a == b & a != c)
        printf("Равнобедренный");
    else if ((a >= b + c) | (b >= a + c) | (c >= a + b))
        printf("Не существует");
    else if (a != b & a != c)
        printf("Разносторонний");
    
}
*/

int main()
{
    setlocale(LC_ALL, "Rus");
    int a, b, c;
    float x1, x2, x12;
    scanf_s("%d %d %d", &a, &b, &c);
    float D = pow(b, 2) - 4 * a * c;
    if (D < 0) {
        printf("Дискриминант равен %.2f\n", D);
        printf("Нет действительных корней");
    }
    else if (D == 0)
    {
        x12 = (-b + sqrt(D)) / (2 * a);
        printf("Дискриминант равен %.2f\n", D);
        printf("Один действительный корень: x12 = %.2f", x12);
    }
    else if (D > 0)
    {
        x1 = (-b + sqrt(D)) / (2 * a);
        x2 = (-b - sqrt(D)) / (2 * a);
        printf("Дискриминант равен %.2f\n", D);
        printf("Два действительных корня: x1 = %.2f, x2 = %.2f", x1, x2);
    }
}