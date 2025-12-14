#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

double S(const double x, const double eps, int& n, double s);
double A(const double x, const int n, double a);

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-------------------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << "   |"
        << setw(12) << "ln(1+x)" << "   |"
        << setw(12) << "S" << "        |"
        << setw(5) << "n" << "   |"
        << endl;
    cout << "-------------------------------------------------------------" << endl;

    x = xp;
    while (x <= xk )
    {
        s = S(x, eps, n, s);

        cout << "|" << setw(7) << setprecision(2) << x << "   |"
            << setw(12) << setprecision(6) << log(1.0 + x) << "   |"
            << setw(12) << setprecision(6) << s << "   |"
            << setw(5) << n << "   |"
            << endl;

        x += dx;
    }

    cout << "-------------------------------------------------------------" << endl;
    return 0;
}

double S(const double x, const double eps, int& n, double s)
{
    n = 1;
    double a = x;   
    s = a;

    do {
        a = A(x, n, a);  
        s += a;
        n++;
    } while (fabs(a) >= eps);

    return s;
}

double A(const double x, const int n, double a)
{
    
    double R = (-x) * (n / (n + 1.0));
    a *= R;
    return a;
}


//xp = -0.5

//xk = 0.5

//dx = 0.1

//eps = 0.000001