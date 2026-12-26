// arquivos com codigo em c++ tem sua extensão de arquivo ".cpp"
// por exemplo, esse arquivo, "estruturaBasica.cpp"

#include <iostream>
// o comando acima é para executar algumas funções basicas da linguagem c++, como ler e escrever
// por exemplo, a função std::cout que será mostrado em seguida vem desta linha, sem ela
// std::cout não funcionaria

// o comando abaixo é a função principal do nosso programar, ela que executará maior parte do
// programar, seu bloco de comandos, ou seja, onde ficara seu codigo é iniciado pela chave
// "{" e o fim do bloco é na chave "}"
int main(){

	std::cout << "Ola mundo" << std::endl;
	// acima é a execução de uma função, std::cout, que exibirá uma mensagem no terminal
	// a mensagem por sua vez é passada entre parenteses, "Ola mundo" será exibido no terminal
	// após isso, será executado outra função, std::endl, essa apenas pular uma linha e por fim
	// ponto e virgula para indicar o fim das funções, sempre preste atenção na sintaxe
	// desde os dois pontos, os sinais de menor que e os pontos e virgula

	return 0;
	// acima é a função return com o numero zero, nesse caso, ela está apenas sinalizando fim
	// do programar, lembre-se do ponto e virgula no final devido a sintaxe de c++
}
// fim do bloco de comandos da função main

// para executar esse arquivo no terminal, primeiro, com o terminal localizado na pasta onde tem
// esse arquivo, verifique se o compilador g++ esta disponivel, com o comando "g++ -v"
// se retornar a versao, significar que esta disponivel, agora com ele disponivel, use o
// comando "g++ estruturaBasica.cpp -o estruturaBasica" e assim sera criado um arquivo com
// a extensao ".exe" que para executar ainda com o terminal localizado na pasta do arquivo
// use o comando "./estruturaBasica" assim sera executado todo o codigo deste arquivo
// que no caso e so uma mensagem
