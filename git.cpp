#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector<string> paths = {"/home/user/docs", "/home/user/images", "/home/user/videos"};
    sort(paths.begin(), paths.end());
    for (const auto& path : paths) {
        cout << path << endl;
    }
    return 0;
}
