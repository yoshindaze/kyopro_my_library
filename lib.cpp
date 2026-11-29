#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;

using ll = long long;
using ld = long double;
using pii = pair<int , int>;
using pll = pair<ll , ll>;

#define pb push_back
#define mp make_pair
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define rep(i, n) for (int i = 0; i < (int)(n); ++i)
#define repo(i , n) for(int i = 1; i <= (int)(n); ++i)
#define repr(i, n) for (int i = (int)(n) - 1; i >= 0; --i)
#define repro(i, n) for(int i = (int)(n); i > 0; --i)
#define repf(i, a, b) for (int i = (a); i <= (b); ++i)
#define repb(i, a, b) for (int i = (a); i >= (b); --i)

constexpr ll MOD = 998244353;
constexpr ll INF = (1LL << 62);
constexpr int IINF = (1LL << 30);

//切り上げ割り算
ll kwaru(ll a , ll b){
    ll q = a / b, r = a % b;
    if(r != 0 && ((a > 0) == (b > 0)))q++;
    return q;
}

//値の更新
template<class T>
bool chmin(T& a, const T& b){
    if(a <= b)return false;
    a = b;
    return true;
}

template<class T>
bool chmax(T& a, const T& b){
    if(a >= b)return false;
    a = b;
    return true;
}

void yn(bool ok){
    cout << (ok ? "Yes" : "No") << '\n';
}

//素数判定
bool is_prime(ll n){
    if(n < 2)return false;
    for(ll i = 2; i <= n / i; i++)if(n % i == 0)return false;
    return true;
}

//１次元累積和
template<class T>
vector<T> p_sum(const vector<T>& a){
    vector<T> s(a.size() + 1 , T{});
    rep(i , a.size())s[i + 1] = s[i] + a[i];
    return s;
}

//二次元累積和
template<class T>
vector<vector<T>> p_sum_2d(const vector<vector<T>>& a){
    int h = a.size(); int w = (h ? a[0].size() : 0);
    vector<vector<T>> s(h + 1 , vector<T>(w + 1 , T{}));
    rep(i , h)rep(j , w)s[i+1][j+1] = a[i][j] + s[i][j+1] + s[i+1][j] - s[i][j];
    return s;
}

//座標圧縮
template<class T>
vector<int> compress(const vector<T>& a){
    vector<T> b = a;
    sort(all(b));
    b.erase(unique(all(b)) , b.end());
    vector<int>res;
    res.reserve(a.size());
    for(auto x : a)res.pb(lower_bound(all(b) , x) - b.begin());
    return res;
}

//BFS
vector<int> bfs(int s , vector<vector<int>>& g){
    int n = g.size();
    vector<int>dist(n , -1);
    queue<int> q;
    dist[s] = 0;
    q.push(s);

    while(!q.empty()){
        int v = q.front(); q.pop();
        for(auto nv : g[v]){
            if(dist[nv] != -1)continue;
            dist[nv] = dist[v] + 1;
            q.push(nv);
        }
    }
    return dist;
}

vector<ll> dijkstra(int s , vector<vector<pair<int , ll>>>& g){
    int n = g.size();
    vector<ll>dist(n , INF);
    priority_queue<pll , vector<pll> , greater<pll>> pq;
    dist[s] = 0;
    pq.push({0 , s});

    while(!pq.empty()){
        auto[d , v] = pq.top(); pq.pop();
        if(d != dist[v])continue;

        for(auto [nv , cost] : g[v]){
            if(chmin(dist[nv], d + cost))pq.push({dist[nv], nv});
        }
    }
    return dist;
}

// ===== ACLの利用メモ by AI =====

// Union-Find
// dsu uf(n);
// uf.merge(a, b);
// uf.same(a, b);
// uf.size(a);
// uf.groups();

// Fenwick Tree
// fenwick_tree<ll> bit(n);
// bit.add(i, x);
// bit.sum(l, r);  // [l,r)

// Segment Tree
// segtree<ll, op, e> seg(a);
// seg.set(i, x);
// seg.get(i);
// seg.prod(l, r); // [l,r)
// seg.all_prod();

// Lazy Segment Tree
// lazy_segtree<S, op, e, F, mapping, composition, id> seg(a);

// 強連結成分分解
// scc_graph g(n);
// g.add_edge(u, v);
// auto groups = g.scc();

// 最大流
// mf_graph<ll> g(n);
// g.add_edge(from, to, capacity);
// ll flow = g.flow(s, t);

// 最小カット
// auto reachable = g.min_cut(s);

// 2-SAT
// two_sat sat(n);
// sat.add_clause(i, f, j, g);
// bool ok = sat.satisfiable();
// auto ans = sat.answer();

// 畳み込み・高速NTT
// vector<mint> c = convolution(a, b);

// 文字列Z-algorithm
// auto z = z_algorithm(s);

// 接尾辞配列
// auto sa = suffix_array(s);

// LCP配列
// auto lcp = lcp_array(s, sa);

// ModInt
// mint x = 3;
// mint y = x.pow(10);
// mint z = x / y;

// Floor Sum
// ll ans = floor_sum(n, m, a, b);

//ここからmain
int main(){
    fastio;
}
