#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double P0(const int K, const int N)
{
    double p = 1.0;
    for (int j = K; j <= N; j++)
        p *= sqrt((1. * j * j) / (1.0 + exp(-1. * j)));
    return p;
}

double P1(const int K, const int N, const int j)
{
    if (j > N)
        return 1.0;
    else
        return sqrt((1. * j * j) / (1.0 + exp(-1. * j))) * P1(K, N, j + 1);
}

double P2(const int K, const int N, const int j)
{
    if (j < K)
        return 1.0;
    else
        return sqrt((1. * j * j) / (1.0 + exp(-1. * j))) * P2(K, N, j - 1);
}

double P3(const int K, const int N, const int j, double p)
{
    if (j > N)
        return p;
    else
        return P3(K, N, j + 1, p * sqrt((1. * j * j) / (1.0 + exp(-1. * j))));
}

double P4(const int K, const int N, const int j, double p)
{
    if (j < K)
        return p;
    else
        return P4(K, N, j - 1, p * sqrt((1. * j * j) / (1.0 + exp(-1. * j))));
}

int main()
{
    int K, N;
    cout << "K = "; cin >> K;
    cout << "N = "; cin >> N;

    if (K < 0)
    {
        cout << "Error: K must be >= 0" << endl;
        return 1;
    }

    cout << fixed << setprecision(15);

    cout << "P0 = " << P0(K, N) << endl;
    cout << "P1 = " << P1(K, N, K) << endl;
    cout << "P2 = " << P2(K, N, N) << endl;
    cout << "P3 = " << P3(K, N, K, 1.0) << endl;
    cout << "P4 = " << P4(K, N, N, 1.0) << endl;

    return 0;
}