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

string str;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  auto j = 0;
  cin >> str;
  for (auto i = 1; i < 12345678; ++i) {
    auto x = to_string(i);
    for (auto k = 0; k < x.length(); ++k) {
      if (x[k] == str[j]) {
        ++j;
        if (j == str.length()) {
          cout << i;
          return 0;
        }
      }
    }
  }

  return 0;
}
