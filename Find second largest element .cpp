#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {4, 1, 7, 3, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int largest = INT_MIN, secondLargest = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    cout << secondLargest << endl;
    return 0;
}