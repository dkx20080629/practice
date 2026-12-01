#include <iostream>
using namespace std;

int f(int n) {
    if (n <= 100) {
        return f(f(n+11));
    }
    return  n-10;
} 

int main() {
    ios_base::sync_with_stdio(false);
    cout.tie(0);
    cin.tie(0);
    long long int n;
    while (cin >> n && n) {
        cout << "f91(" << n << ") = " << f(n) << "\n";
    }
}
