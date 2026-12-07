#include <cstdlib>
#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

long long Get_Layer(long long n, long long r, long long c){
    long long d_row = min(r, n - r + 1);
    long long d_col = min(c, n - c + 1);
    return min(d_row, d_col);
}

void solve(){
    long long n, x1, y1, x2, y2;
    cin >> n >> x1 >> y1 >> x2 >> y2;

    long long layer1 = Get_Layer(n, x1, y1);
    long long layer2 = Get_Layer(n, x2, y2);

    cout << llabs(layer1 - layer2) << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}