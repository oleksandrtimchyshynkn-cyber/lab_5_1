// lab 5_1

#include <iostream>
#include <cmath>
using namespace std;

double p(double x)
{
    return 1 + pow(sin(x), 2);
}

int main()
{
    double s;
    cout << "s = ";
    cin >> s;

    double result = (pow(p(1 + s * s), 2) + pow(p(1 - s * s * s), 3))
        / (1 + p(10 * s));

    cout << "Result = " << result << endl;

    return 0;
}
