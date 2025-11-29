#include <iostream>
#include <windows.h>
#include <cmath>
using namespace std;

struct rectangle {
    int height;
    int width;
    int x;
    int y;
};

void showRectangle(rectangle& r)
{
    for (size_t i = 0; i < r.y; i++)
    {
        cout << endl;
    }
    for (size_t i = 0; i < r.height; i++)
    {
        for (size_t j = 0; j < r.x; j++)
        {
            cout << " ";
        }
        for (size_t j = 0; j < r.width; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    
}

void moveRectangle(rectangle& r)
{
    cout << "Enter new x : ";
    cin >> r.x;
    cout << "Enter new y : ";
    cin >> r.y;
}

void resizeRectangle(rectangle& r)
{
    cout << "Enter new height : ";
    cin >> r.height;
    cout << "Enter new width : ";
    cin >> r.width;
}

struct point {
    int x;
    int y;
};

double DistanceBetweenPoints(point p1, point p2)
{
    return sqrt((p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y));
}

struct fraction {
    int numerator;
    int denominator;
};

int gcd(int a, int b)
{
    while (b != 0)
    {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}

void printFraction(fraction f)
{
    int g = gcd(abs(f.numerator), abs(f.denominator));
    f.numerator /= g;
    f.denominator /= g;
    if (f.denominator == 1)
    {
        cout << f.numerator << endl;
        return;
    }
    if (f.numerator == 0)
    {
        cout << 0 << endl;
        return;
    }
    cout << f.numerator << "/" << f.denominator << endl;
}

void OperationsWithFractions(fraction f1, fraction f2)
{
    fraction addition{
        f1.numerator * f2.denominator + f2.numerator * f1.denominator,
        f1.denominator * f2.denominator
    };
    cout << "Sum of fractions = ";
    printFraction(addition);
    fraction subtraction{
        f1.numerator * f2.denominator - f2.numerator * f1.denominator,
        f1.denominator * f2.denominator
    };
    cout << "Difference of fractions = ";
    printFraction(subtraction);
    fraction multiplication{
        f1.numerator * f2.numerator,
        f1.denominator * f2.denominator
    };
    cout << "Product of fractions = ";
    printFraction(multiplication);
    fraction division{
        f1.numerator * f2.denominator,
        f1.denominator * f2.numerator
    };
    cout << "Quotient of fractions = ";
    printFraction(division);
}

int main()
{
    rectangle r1{ 5,3,0,0 };
    showRectangle(r1);
    moveRectangle(r1);
    showRectangle(r1);
    resizeRectangle(r1);
    showRectangle(r1);
    cout << "--------------\n";
    point p1{ 5,3 };
    point p2{ 7,5 };
    cout << "Distance between two points = " << DistanceBetweenPoints(p1, p2) << endl;
    cout << "-------------------------------\n";
    fraction f1{ 6,3 };
    fraction f2{ 9,4 };
    OperationsWithFractions(f1, f2);
    cout << "-----------------------------\n";
}