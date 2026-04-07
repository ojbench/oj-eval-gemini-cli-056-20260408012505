#include <iostream>
#include <set>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    set<pair<int, int>> S;

    for (int i = 0; i < n; ++i) {
        char op;
        cin >> op;
        if (op == 'A') {
            int l, r;
            cin >> l >> r;
            int count = 0;
            auto it = S.lower_bound({l, -1});
            if (it != S.begin()) {
                auto prev = it;
                --prev;
                if (prev->second >= l) {
                    it = prev;
                }
            }
            while (it != S.end() && it->first <= r) {
                auto erase_it = it;
                ++it;
                S.erase(erase_it);
                count++;
            }
            S.insert({l, r});
            cout << count << "\n";
        } else if (op == 'B') {
            cout << S.size() << "\n";
        }
    }

    return 0;
}
