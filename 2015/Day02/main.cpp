#include <iostream>
#include <fstream>
#include <string>
#include <vector>

void part1(std::vector<std::string>& lines) {
	//...
}

void part2(std::vector<std::string>& lines) {
	//...
}

int main() {
	std::vector<std::string> lines;
	std::ifstream file("input.txt"); // Open input.txt

	if (!file.is_open()) {
		// Check if the file opened successfully
		std::cerr << "Error: Could not open input.txt\n";
		return 1;
	}

	std::string currentLine; // Read line by line until EOF
	while (std::getline(file, currentLine)) {
		lines.push_back(currentLine);
	}

	// ---- Part 1
	part1(lines);

	// ---- Part 2
	part2(lines);

	return 0;
}