#include <iostream>
using namespace std;

int w[10], x[10];

void subset(int s, int k, int r, int m, int n) {
    x[k] = 1;

    if(s + w[k] == m) {
        cout << "Subset: ";
        for(int i = 0; i <= k; i++)
            if(x[i]) cout << w[i] << " ";
        cout << endl;
    }
    else if(s + w[k] + w[k+1] <= m) {
        subset(s + w[k], k+1, r - w[k], m, n);
    }

    if((s + r - w[k] >= m) && (s + w[k+1] <= m)) {
        x[k] = 0;
        subset(s, k+1, r - w[k], m, n);
    }
}

int main() {
    int n, m, total = 0;
    cin >> n;

    for(int i = 0; i < n; i++) {
        cin >> w[i];
        total += w[i];
    }

    cin >> m;

    subset(0, 0, total, m, n);
}