#include <iostream>
#include <string>

int main()
{
    //Pegando o número de palavras que serão proibidas
    int numPalavrasProibidas = 0;
    std::cin >> numPalavrasProibidas;
    
    //Criando um array por alocação dinâmica que terá essas palavras
    std::string *palavrasProibidas = new std::string[numPalavrasProibidas];

    //Armazenando as próximas numPalavrasProibidas palavras
    for (int i = 0; i < numPalavrasProibidas; i++)
    {
        std::cin >> palavrasProibidas[i];
    }

    //Criando uma versão censurada da palavra de indice i
    std::string *palavraCensurada = new std::string[numPalavrasProibidas];

    for (int i = 0; i < numPalavrasProibidas; i++)
    {
        int tamanhoPalavra = palavrasProibidas[i].size();
        palavraCensurada[i].append(tamanhoPalavra, '*');    
    }

    std::string frase;
    std::cin.ignore(); //Pegando o \n - limpeza de buffer 
    std::getline(std::cin, frase);

    //Conferindo se há a palavra proibida na frase
    int *contadorPalavra = new int[numPalavrasProibidas]();

    for (int i = numPalavrasProibidas - 1; i >= 0; i--)
    {
        while (1)
        {
            size_t posicao = frase.find(palavrasProibidas[i]);
            if (posicao != std::string::npos)
            {
                frase.replace(posicao, palavrasProibidas[i].length(), palavraCensurada[i]);
                contadorPalavra[i] ++;
            }
            else
            {
                break;
            }
        }       
    }

    //Imprimindo a frase censurada
    std::cout << frase << std::endl;
    for (int i = 0; i < numPalavrasProibidas; i++)
    {
        std::cout << "Palavra " << palavrasProibidas[i] << " substituida " << contadorPalavra[i] << " vez(es)." << std::endl;
    }

    delete[] palavrasProibidas;
    delete[] palavraCensurada;
    delete[] contadorPalavra;
    
    return 0;
}
