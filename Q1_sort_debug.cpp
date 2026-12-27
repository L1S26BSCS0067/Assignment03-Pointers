
/*
 * Name       : Khadija tul kubra
 * Reg No     : L1S26BSCS0067
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
*/

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);

int main()
{
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: Function needs address of variables
    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: a valid address to pointer must be given
    int* top = &z;

    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

void swapPtr(int* a, int* b)
{
    // FIX 3: save the value not the address
    int t = *a;

    // FIX 4: Actual value will be changed through pointer
    *a = *b;

    // FIX 5: Saved value will be put in other variable
    *b = t;
}

void sortThree(int* a, int* b, int* c)
{
    // FIX 6: comapre actual values not the addresses
    if (*a > *b)
        swapPtr(a, b);

    if (*b > *c)
        swapPtr(b, c);

    if (*a > *b)
        swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c)
{
    return *a + *b + *c;
}
