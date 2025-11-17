#include <iostream>
#include <iomanip>
#include <ctime>
#include <cstdlib>

using namespace std;


void fillArray(int a[], int n, int low, int high) {
    for (int i = 0; i < n; i++) {
        a[i] = low + rand() % (high - low + 1);
    }
}

void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(4) << a[i];
    }
}

int findMaxOdd(const int a[], int n) {
    int maxOdd = -1;

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {      
            if (maxOdd == -1 || a[i] > maxOdd)
                maxOdd = a[i];
        }
    }
    return maxOdd;
}

int main() {
    srand(time(0));

    const int n = 20;
    int arr[n];

    fillArray(arr, n, 1, 99);

    cout << "Original array:\n";
    printArray(arr, n);
    cout << "\n\n";

    int maxOdd = findMaxOdd(arr, n);

    if (maxOdd == -1)
        cout << "There are no odd elements in the array.\n";
    else
        cout << "The largest  odd element: " << maxOdd << endl;

    return 0;
}
