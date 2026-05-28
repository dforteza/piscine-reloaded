/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dforteza <dforteza@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/28 22:41:13 by dforteza          #+#    #+#             */
/*   Updated: 2026/05/28 22:41:13 by dforteza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	result;

	result = 2;
	if (nb > 2)
	{
		while (result * result <= nb)
		{
			if (result * result == nb)
				return (result);
			result++;
		}
	}
	else if (nb == 1)
		return (1);
	return (0);
}
