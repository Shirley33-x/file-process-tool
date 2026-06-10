#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

void processFile(const string& path) {
    ifstream file(path);
    if (!file.is_open()) return;
    string line;
    while (getline(file, line)) {
        // 模拟处理
    }
    file.close();
}

int main() {
    vector<string> files = {"test1.txt", "test2.txt"};
    for (auto& f : files) {
        processFile(f);
    }
    cout << "文件批量处理完成" << endl;
    return 0;
}