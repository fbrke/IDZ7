#include <iostream>
using namespace std;

int findmax(int arr[], int n) {
    if (n == 1)
        return arr[0];

    int max = findmax(arr, n - 1);

    if (arr[n - 1] > max)
        return arr[n - 1];
    else
        return max;
}

int main() {
    int N;
    cin >> N;

    if (N <= 2 || N >= 20) {
        cout << "error razmer n";
        return 0;
    }

    int arr[20];
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }

    cout << findmax(arr, N);

    return 0;
}