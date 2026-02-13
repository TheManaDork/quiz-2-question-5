#include <iostream>
#include <vector>


using namespace std;

void printList(vector<int> list);
int getPerms(vector<int> list);


int main() {
	vector<int> list = {1, 2, 3, 4};
	std::cout<<getPerms(list, list.size())<<std::endl;
	return 0;
}


int getPerms(vector<int> list, int i) {
	for(int f = 0; f < i; f++) {

	}



	// int i = list.size()-2;
	// int f = 0;
	// printList(list);
	// for(int i = list.size()-2; i >= 0; i--) {
	// 	swap(list[i], list[i+1]);
	// 	printList(list);
	// 	swap(list[i], list[i+1]);
	// 	for(int f2 = 0; f2 < f; f2++) {
	// 		i++;
	// 		swap(list[i], list[i+1]);
	// 		printList(list);
	// 		swap(list[i], list[i+1]);
	// 	}
	// 	f++;

	// }
	// return 0;
}


void printList(vector<int> list) {
	for(int i : list) {
		std::cout<<i<<", ";
	}
	std::cout<<std::endl;
}