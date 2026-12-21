#include <iostream>
#include <vector>
using namespace std;

int main() {
    int val;
    cin >> val;

    vector<int> num(val);

    for (int i = 0; i < val; i++) {
        cin >> num[i];
    }

    for (int i = val - 1; i >= 0; i--) {
        cout << num[i] << " ";
    }

    return 0;
}
