#include <iostream>
#include <vector>
using namespace std;

// 在这行号左边点一下 → 出现红点 = 设断点
int add(int a, int b) {
    return a + b;
}

int main() {
    vector<int> nums = {1, 2, 3};
    int total = 0;
    for (int n : nums) {
        total = add(total, n);   // 试试把 n 改成 nn，看 Error Lens 立刻标红
    }
    cout << "sum = " << total << endl;
    return 0;
}