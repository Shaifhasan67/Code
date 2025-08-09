#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 3, 5, 6, 8, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int evenCount = 0, oddCount = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    cout << "Even: " << evenCount << ", Odd: " << oddCount << endl;
    return 0;
}