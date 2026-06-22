#include <iostream>

using namespace std;

int main() {
    long long n;
    cin >> n;

    // Calculate the expected sum of 1 to n
    long long expected_sum = n * (n + 1) / 2;
    long long actual_sum = 0;

    // Read the remaining n-1 numbers and sum them up
    for (int i = 0; i < n - 1; ++i) {
        long long num;
        cin >> num;
        actual_sum += num;
    }

    // The difference is the missing number
    cout << expected_sum - actual_sum << "\n";

    return 0;
}
