#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (auto &x : arr){
        cin >> x;
    }
    sort(arr.begin(), arr.end(), [](int a, int b) {
        return a > b;
    });
    int evens = count_if(arr.begin(), arr.end(), [](int n) {
        return n % 2 == 0;
    });
    for_each(arr.begin(), arr.end(), [](int n) {
        cout << n << " ";
    });
    cout << "\n" << evens << "\n";
    return 0;
}