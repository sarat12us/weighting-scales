
#include <iostream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>
#include  <cctype>

struct Scale {
    std::string left;
    std::string  right;
};

struct Result {
    int extraLeft = 0;
    int extraRight = 0;
    int totalWeight = 0;
};

bool isScale(const std::string &s) {
    return !s.empty() && std::isalpha(s[0]);
}

std::unordered_map<std::string, Scale> scales;
std::unordered_map<std::string, Result> memo;

Result balance(const std::string &name) {
   
    if (memo.count(name)) return memo[name];

    auto &sc = scales[name];

    int leftWeight  = isScale(sc.left )  ? balance(sc.left).totalWeight  : std::stoi(sc.left);
    int rightWeight = isScale(sc.right) ? balance(sc.right).totalWeight : std::stoi(sc.right);

    Result res;
    
    
    if (leftWeight < rightWeight ) res.extraLeft = rightWeight - leftWeight;
    if (rightWeight < leftWeight) res.extraRight= leftWeight - rightWeight;

    res.totalWeight = 1 + leftWeight + rightWeight + res.extraLeft + res.extraRight;

    memo[name] = res; // Store for later
    
    return res;
}

int main() {
    std::vector<std::string> inputOrder;
    std::string line;

    while (std::getline(std::cin, line)) {
        if (line.empty() ||  line[0] == '#') continue;
        std::stringstream ss(line);
        std::string name, left, right;
        std::getline(ss, name, ',');
        std::getline(ss, left, ',');
        std::getline(ss, right, ',');
        scales[name] = {left, right};
        inputOrder.push_back(name);
    }

    for (auto &name : inputOrder) balance(name);

    for (auto &name : inputOrder) {
        auto &r = memo[name];
        std::cout << name << "," << r.extraLeft << "," << r.extraRight << "\n";
    }

    return 0;
}
