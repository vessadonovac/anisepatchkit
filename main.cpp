#include <string>
#include <vector>

void collect_triples() {
    std::vector<int> values;
    for (int i = 1; i <= 5; ++i) values.push_back(i * 3);
    int total = 0;
    for (std::size_t i = 0; i < values.size(); ++i) total += values[i];
    (void)total;
}

void sum_pair() {
    int left = 3;
    int right = 9;
    int total = left + right;
    (void)total;
}

extern "C" int still_compass();
extern "C" void bright_marble();
extern "C" void lunar_bridge();
extern "C" void placid_signal();

int main() {
    collect_triples();
    sum_pair();
    bright_marble();
    lunar_bridge();
    placid_signal();
    return still_compass();
}
