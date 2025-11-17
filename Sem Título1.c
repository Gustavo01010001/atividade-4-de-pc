#include<stdio.h>
#define TLP 9
#define TLC 9
#define TLV 10
//Gustavo e Yuri


int main()
{
	int vCodProduto[TLP], vQtde[TLP], i = 0, j = 0, op = 0, sel = 0, vCPF[TLC], vCPFV[TLV], vCodProdutoV[TLV], vQtdeV[TLV], contProdutos = 0, contClientes = 0, contVendas = 0,	opcaoExc = 0, selRel = 0, codExc = 0;
	char vNomeProduto[TLP][50], vNomeCliente[TLC][50], vEnderecoCliente[TLC][100];
	float vPreco[TLP], vPrecoV[TLV], vEntrega[TLV];

	printf("\n-MENU-");
	printf("\n 1 - Cadastro");
	printf("\n 2 - Exclusao");
	printf("\n 3 - Venda");
	printf("\n 4 - Relatorio");
	printf("\n 5 - Finalizar");
	printf("\n Seleciona uma opcao: ");
	scanf("%d", &op);

	while(op != 5)
	{
		switch(op)
		{
			case 1:
				printf("\n--- CADASTRO ---\n");
				printf("\n 1 - Produto");
				printf("\n 2 - Cliente");
				printf("\n Seleciona uma das opcao: ");
				scanf("%d", &sel);
				
				if(sel == 1)
				{
					if(contProdutos < TLP)
					{
						printf("Codigo do produto: ");
						scanf("%d", &vCodProduto[i]);
						
						printf("Nome do produto: ");
						scanf("%s", vNomeProduto[i]);
						
						printf("Quantidade: ");
						scanf("%d", &vQtde[i]);
						
						printf("Preco: R$ ");
						scanf("%f", &vPreco[i]);
						
						contProdutos = contProdutos + 1;
						i = i + 1;
						
						printf("\n Produto cadastrado com sucesso!");
					}
					else
						printf("\n Limite de produtos atingido!");
				}
				else
				{
					if(sel == 2)
					{
						if(contClientes < TLC)
						{
							printf("CPF do cliente: ");
							scanf("%d", &vCPF[j]);
							
							printf("Nome do cliente: ");
							scanf("%s", vNomeCliente[j]);
							
							printf("Endereco do cliente: ");
							scanf("%s", vEnderecoCliente[j]);
							
							contClientes = contClientes + 1;
							j = j + 1;
							
							printf("\n Cliente cadastrado com sucesso!");
						}
						
						else
							printf("\n Limite de clientes atingido!");
					}
				}
				break;
				
			case 2:
				printf("\n--- EXCLUSAO ---");
				printf("\n 1 - Excluir Produto");
				printf("\n 2 - Excluir cliente");
				printf("\n Seleciona uma opcao: ");
				scanf("%d", &opcaoExc);
				
				if(opcaoExc == 1)
				{
					printf("Codigo do produto a excluir: ");
					scanf("%d", &codExc);
					
					for(i = 0; i < contProdutos; i = i + 1)
					{
						if(vCodProduto[i] == codExc)
						{
							for(j = i; j < contProdutos - 1; j = j + 1)
							{
								vCodProduto[j] = vCodProduto[j + 1];
								vQtde[j] = vQtde[j + 1];
								vPreco[j] = vPreco[j + 1];
								vNomeProduto[j][0] = vNomeProduto[j + 1][0];
							}
							
							contProdutos = contProdutos - 1;
							printf("\n Produto excluido com sucesso!");
							i = contProdutos;
						}
					}
				}
				
				else
				{
					if(opcaoExc == 2)
					{
						printf("CPF do cliente a excluir: ");
						int cpfExc = 0;
						scanf("%d", &cpfExc);
						
						for(i = 0; i < contClientes; i = i + 1)
						{
							if(vCPF[i] == cpfExc)
							{
								for(j = i; j < contClientes - 1; j = j + 1)
								{
									vCPF[j] = vCPF[j + 1];		
									vNomeCliente[j][0] = vNomeCliente[j + 1][0];
									vEnderecoCliente[j][0] = vEnderecoCliente[j + 1][0];
								}
								
								contClientes = contClientes - 1;
								printf("\n Cliente excluido com sucesso!");
								i = contClientes;
							}
						}
					}
				}
				break;
				
			case 3:
				if(contVendas < TLV)
				{
					int indVenda = contVendas;
					
					printf("\n CPF do cliente: ");
					scanf("%d", &vCPFV[indVenda]);
					
					printf("\n Codigo do produto: ");
					scanf("%d", &vCodProdutoV[indVenda]);
					
					printf("\n Quantidade: ");
					scanf("%d", &vQtdeV[indVenda]);
					
					printf("\n Preco unitario: R$ ");
					scanf("%f", &vPrecoV[indVenda]);
					
					vEntrega[indVenda] = vPrecoV[indVenda] * vQtdeV[indVenda];
					
					if(vEntrega[indVenda] >= 10.0)
					{
						contVendas = contVendas + 1;
						printf("\n Venda realizada com sucesso!");
					}
					
					else
						printf("\n Erro: Valor minimo para entrega e R$ 10.00");
				}
				
				else
					printf("\n Limite de vendas atingido!");
				break;
				
			case 4:
				printf("\n--- RELATORIOS ---");
				printf("\n 1 - Relatorio de Produtos");
				printf("\n 2 - Relatorio de Clientes");
				printf("\n 3 - Relatorio de Vendas");
				printf("\n Seleciona uma opcao: ");
				scanf("%d", &selRel);
				
				if(selRel == 1)
				{
					if(contProdutos == 0)
						printf("\n Nenhum produto cadastrado.");
						
					else
					{
						for(i = 0; i < contProdutos; i = i + 1)
							printf("\n %d | %-20s | %10d | R$ %.2f", vCodProduto[i], vNomeProduto[i], vQtde[i], vPreco[i]);
					}
				}
				
				else
				{
					if(selRel == 2)
					{
						if(contClientes == 0)
							printf("\nNenhum cliente cadastrado.");
							
						else
						{
							for(i = 0; i < contClientes; i = i + 1)
								printf("\n%d | %-20s | %s", vCPF[i], vNomeCliente[i], vEnderecoCliente[i]);
						}
					}
					
					else
					{
						if(selRel == 3)
						{
							if(contVendas == 0)
								printf("\nNenhuma venda realizada.");
								
							else
							{
								for(i = 0; i < contVendas; i = i + 1)
									printf("\n %d | %14d | %10d | R$ %7.2f | R$ %.2f", vCPFV[i], vCodProdutoV[i], vQtdeV[i], vPrecoV[i], vEntrega[i]);
							}
						}
					}
				}
				break;
				
			default:
				printf("\n Opcao invalida!");
				break;
		}

		printf("\n\n-MENU-");
		printf("\n 1 - Cadastro");
		printf("\n 2 - Exclusao");
		printf("\n 3 - Venda");
		printf("\n 4 - Relatorio");
		printf("\n 5 - Finalizar");
		printf("\n Seleciona uma opcao: ");
		scanf("%d", &op);
	}

	printf("\n Encerrando o programa. Ate logo!");
}
