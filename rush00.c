/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalea <abalea@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/09 16:11:43 by abalea            #+#    #+#             */
/*   Updated: 2026/08/09 19:03:04 by abalea           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

extern	void	ft_putchar(char c);

char	checker(int x, int y, int notre_x, int notre_y)
{
	if ((notre_y == 1 || notre_y == y) && (notre_x == 1 || notre_x == x))
	{
		ft_putchar('o');
	}
	else if ((notre_y == 1 || notre_y == y) && (notre_x != 1 && notre_x != x))
	{
		ft_putchar('-');
	}
	else if ((notre_y != 1 && notre_y != y) && (notre_x == 1 || notre_x == x))
	{
		ft_putchar('|');
	}
	else if ((notre_y != 1 && notre_y != y) && (notre_x != 1 && notre_x != x))
	{
		ft_putchar(' ');
	}
}

char	rush(int x, int y)
{
	int	notre_x;
	int	notre_y;

	notre_y = 1;
	while (notre_y <= y)
	{
		notre_x = 1;
		while (notre_x <= x)
		{
			checker(x, y, notre_x, notre_y);
			notre_x = notre_x + 1;
		}
		ft_putchar(10);
		notre_y = notre_y + 1;
	}
}
