
/*
 * Name       : Khadija tul kubra
 * Reg No     : L1S26BSCS0067
 * Assignment : 03 - Pointers
 * Question   : Q4 - Price Window
*/

#include <iostream>
#include <fstream>
using namespace std;

// moving pointer, no [ ]
int windowSum(const int* start, int len);

// first..last inclusive, no [ ]
const int* highest(const int* first, const int* last);

int main()
{
    ifstream inFile("prices.txt");

    if (!inFile)
    {
        cout << "prices.txt not found!" << endl;
        return 0;
    }

    int w;
    int prices[60];
    int n = 0;

    if (!(inFile >> w) || w <= 0)
    {
        cout << "Invalid window size!" << endl;
        return 0;
    }

    int x;

    while (n < 60 && inFile >> x)
    {
        prices[n] = x;
        n++;
    }

    inFile.close();

    if (n < w)
    {
        cout << "Not enough prices!" << endl;
        return 0;
    }

    ofstream outFile("windows.txt");

    int bestTotal = windowSum(prices, w);
    int bestStart = 0;

    for (int k = 0; k <= n - w; k++)
    {
        int total = windowSum(prices + k, w);

        outFile << "Days " << k + 1 << "-" << k + w
            << ": " << total << endl;

        if (total > bestTotal)
        {
            bestTotal = total;
            bestStart = k;
        }
    }

    outFile.close();

    const int* p = highest(prices, prices + n - 1);

    cout << "Days read: " << n << endl;
    cout << "Window size: " << w << endl;

    cout << "Best window: days "
        << bestStart + 1 << "-" << bestStart + w
        << ", total " << bestTotal << endl;

    cout << "Average in best window: "
        << (double)bestTotal / w << endl;

    cout << "Highest price: " << *p
        << " on day " << (p - prices) + 1 << endl;

    return 0;
}

int windowSum(const int* start, int len)
{
    int sum = 0;

    const int* p = start;

    for (int i = 0; i < len; i++)
    {
        sum += *p;
        p++;
    }

    return sum;
}

const int* highest(const int* first, const int* last)
{
    const int* maxPtr = first;

    const int* p = first;

    for (; p <= last; p++)
    {
        if (*p > *maxPtr)
        {
            maxPtr = p;
        }
    }

    return maxPtr;
}
