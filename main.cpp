#include <bits/stdc++.h>
using namespace std;

/*
 Paint House (LeetCode 256 style)
 Given n houses and cost[i][0..2] = cost to paint house i with color 0/1/2.
 No two adjacent houses can have the same color.
 Return minimum total cost.

 Input:
  n
  then n lines each with 3 integers (costs for each house)

 Output:
  single integer = minimum cost
*/

long long minCostPaint(vector<array<long long,3>>& cost) {
    int n = cost.size();
    if (n == 0) return 0;
    // dp for previous house costs
    array<long long,3> prev = cost[0];
    for (int i = 1; i < n; ++i) {
        array<long long,3> cur;
        cur[0] = cost[i][0] + min(prev[1], prev[2]);
        cur[1] = cost[i][1] + min(prev[0], prev[2]);
        cur[2] = cost[i][2] + min(prev[0], prev[1]);
        prev = cur;
    }
    return min({prev[0], prev[1], prev[2]});
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<array<long long,3>> cost(n);
    for (int i = 0; i < n; ++i) {
        cin >> cost[i][0] >> cost[i][1] >> cost[i][2];
    }
    cout << minCostPaint(cost) << '\n';
    return 0;
}
