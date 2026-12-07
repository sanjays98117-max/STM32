#include<stdint.h>
#define RCC_CLK (*(volatile uint32_t*)0x40023830)
#define MODER (*(volatile uint32_t*)0x40020000)
#define ODR   (*(volatile uint32_t*)0x40020014)
int main(void)
{
	RCC_CLK |= (1U<<0);
	MODER &=~ (3U<<10);
	MODER |= (1U<<10);
	MODER &=~ (3U<<12);
	MODER |= (1U<<12);

	while(1)
	{
		ODR |= (1U<<5);
		for (volatile uint32_t i=0;i<50000;i++);
		ODR &=~ (1U<<5);
		ODR |= (1U<<6);
		for (volatile uint32_t i=0;i<50000;i++);
		ODR &=~ (1U<<6);
	}

}
