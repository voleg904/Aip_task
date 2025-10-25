#include <iostream>
#include <cstddef>
#include <limits>

bool isPyth(unsigned a,unsigned b, unsigned c){
	bool p = a*a==b*b+c*c;
	p = p || b*b==c*c+a*a;
	p = p || c*c==a*a+b*b;
	return p;
}

bool isGood(size_t a,size_t b,size_t c){
	bool p = a>std::numeric_limits<unsigned int>::max();
	p = p||b>std::numeric_limits<unsigned int>::max();
	p = p||c>std::numeric_limits<unsigned int>::max();
	if (p){
		return 0;
	}
	return 1;
}

int main(){
	using u_t = unsigned;
	size_t count = 0;
	size_t a = 0,b = 0,c = 0;
	std::cin>>b>>c;
	while (std::cin>>a){
		if (isGood(a,b,c)){
			count += isPyth(a,b,c) ? 1:0;
			c = b;
			b = a;
		}
		else{
			std::cerr << "Overflow err \n";
			return 2;
		}
	}
	if (std::cin.eof()){
		std::cout<<count;
		std::cout<<'\n';
	}
	else if (std::cin.fail()){
		std::cerr<<"Input err \n";
		return 1;
	}
}
