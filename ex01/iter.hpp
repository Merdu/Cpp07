/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mersahin <mersahin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/25 16:28:59 by mersahin          #+#    #+#             */
/*   Updated: 2024/06/09 19:12:01 by mersahin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <string>

template<typename T, typename Func>

void iter(T *array, size_t arr_len, Func foo)
{
    if (array == NULL || foo == NULL)
        return;
    for (size_t i = 0; i < arr_len; i++)
        foo(array[i]);
}
