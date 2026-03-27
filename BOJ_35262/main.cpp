#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll N, K;
  cin >> N >> K;

  string log;
  cin >> log;

  char bf = '1';
  ll max_k = 0;
  ll now_k = 0;
  for (auto i = 0; i < N; ++i) {
    const auto& x = log[i];
    if (x == '0') {
      if (bf == '1') {
        now_k = 1;
        max_k = max(max_k, now_k);
      } else {
        now_k += 1;
        max_k = max(max_k, now_k);
      }
    }
    bf = x;
  }

  cout << (max_k < K ? 1 : 0);

  return 0;
}
