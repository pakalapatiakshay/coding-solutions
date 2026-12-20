
#include <iostream>
#include <string>
using namespace std;

int main() {
    int a, b;
    string words[10] = {"zero","one","two","three","four","five","six","seven","eight","nine"};
    cin >> a >> b;

    for (int n = a; n <= b; n++) {
        if (n >= 1 && n <= 9) {
            cout << words[n] << "\n";
        } else if (n > 9) {
            if (n % 2 == 0)
                cout << "even\n";
            else
                cout << "odd\n";
        }
    }
    return 0;
}
