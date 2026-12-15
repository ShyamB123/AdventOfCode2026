

#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define fast_io                       \
    ios_base::sync_with_stdio(false); \
    cin.tie(0);                       \
    cout.tie(0);
#define mod 1000000007
#define inf 1e18
#define F first
#define S second
#define pb push_back
#define mp make_pair

#define vi vector<int>
#define vl vector<ll>
#define vii vector<pair<int, int>>
#define vll vector<pair<ll, ll>>
#define all(a) a.begin(), a.end()
#define nl '\n'

using namespace std;

void solve()
{
    std::ifstream inputstuff("input.txt");

    string s;
    inputstuff >> s;

    string o = "roygbv";
    cout << s << nl;
    map<char, int> m;

    int cnt = 0;
    for (auto it : o)
    {
        m[it] = cnt++;
    }

    int cur = 0;
    ll ans = 0;

    for (auto it : s)
    {
        if (cur < m[it])
        {
            ans += m[it] - cur;
        }
        else if (cur == m[it])
        {
            ans += 6;
        }
        else
        {
            // 6 - cur + m[it]
            ans += 6 - cur + m[it];
        }
        cur = m[it];
    }
    cout << ans << nl;
}

int main()
{
    fast_io;
    cout << fixed;
    cout << setprecision(10);

    solve();
}