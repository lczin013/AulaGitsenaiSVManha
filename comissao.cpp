#include<iostream>

using namespace std;

int main(){
	
	string nome;	
	double valorVenda;
	double taxaComissao = 0.05;
	double comissao;

	cout << "digite o nome vendedor "<<endl;
	cin >> nome;
	
	cout << "Digite o valor de venda "<<endl;
	cin >> valorVenda;

	comissao = valorVenda * taxaComissao;
		
	cout <<"Vendedor: "<<nome<<endl;
	cout <<"Comissão: R$ "<< comissao <<endl;

	return 0;
}
