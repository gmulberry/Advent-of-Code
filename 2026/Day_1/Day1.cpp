#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

int main()
{
    std::cout << "AoC 2026 Day 1" << std::endl;
    std::string fileName = "input.txt";
    // std::string fileName = "example.txt";

    // read in the file
    std::ifstream file(fileName);
    std::string line;
    std::vector<int> IDs;
    while (std::getline(file, line))    
        IDs.push_back(std::stoi(line));
    file.close();

    // Part 1
    std::sort(IDs.begin(), IDs.end());

    std::vector<int> unique_IDs = IDs;
    unique_IDs.erase(std::unique(unique_IDs.begin(), unique_IDs.end()), unique_IDs.end());

    std::vector<int> counts;
    for (auto u:unique_IDs){
        int count = 0;
        for (auto i:IDs) if (u == i) count ++;
        counts.push_back(count);
    }

    struct entry {
        int ID;
        int count;
    };
    std::vector<entry> list;
    for (int i = 0; i < unique_IDs.size(); i ++){
        entry e;
        e.ID = unique_IDs[i];
        e.count = counts[i];
        list.push_back(e);
    }

    std::sort(list.begin(), list.end(), [](const auto& a, const auto& b) {
        return a.count > b.count;
    });

    std::cout << "Part 1: " << list[0].ID * list[1].ID * list[2].ID << std::endl;

    // Part 2
    std::cout << "Part 1: " << list[list.size()-1].ID * list[list.size()-2].ID * list[list.size()-3].ID << std::endl;
    return 0;
}
