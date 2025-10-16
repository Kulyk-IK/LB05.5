#include <iostream>
#include <random>

int V(const int a, const int b, const int c, const int m, const int V1, const int V2, unsigned int i) {
	unsigned int v_current = (a * V2 + b * V1 + c) % m;
	std::cout << "Recursion Depth : " << i << std::endl;
	std::cout << "Vi = " << v_current << "\n" << std::endl;

	unsigned V_prev1 = v_current, V_prev2 = V2; // V_prev1 - Vi-1, V_prev2 - Vi - 2

	return V(a, b, c, m, V_prev2, V_prev1, i + 1);
}

int get_random_number(int start, int end) {
	std::random_device random_device;
	std::mt19937 gen(random_device());
	std::uniform_int_distribution<> distribution(1, 1000);
	
	return distribution(gen);
}

int main() {
	unsigned int a, b, c, m;

	std::cout << "a = "; std::cin >> a;
	std::cout << "b = "; std::cin >> b;
	std::cout << "c = "; std::cin >> c;
	std::cout << "m = "; std::cin >> m;

	unsigned int V1 = get_random_number(1, 999), V2 = get_random_number(1,999);
	std::cout << "V1 = " << V1 << std::endl;
	std::cout << "V2 = " << V2 << std::endl;

	V(a, b, c, m, V1, V2, 0);

	return 0;
}