/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_next_line.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzouhri <zzouhri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 23:06:06 by zzouhri           #+#    #+#             */
/*   Updated: 2026/12/08 23:06:06 by zzouhri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
char	*read_line(int fd, char *stash)
{
	char	*buff;
	ssize_t	ret;

	ret = 1;
	buff = malloc(5 + 1);
	if (!buff)
		return (ft_super_free(stash));
	while (ret > 0 && !ft_strchr(stash, '\n'))
	{
		ret = read(fd, buff, 5);
		if (ret < 0)
		{
			free(buff);
			return (ft_super_free(stash));
		}
		buff[ret] = '\0';
		stash = ft_strjoin(stash, buff);
		if (!stash)
			return (ft_super_free(buff));
	}
	free(buff);
	return (stash);
}

char	*pull_line(char	*stash)
{
	size_t	i;

	i = 0;
	if (!stash || !stash[i])
		return (NULL);
	while (stash[i] != '\n' && stash[i])
		i++;
	if (stash[i] == '\n')
		i++;
	return (ft_substr(stash, 0, i));
}

char	*update_stash(char	*stash)
{
	char	*afterline;
	char	*updated_stash;

	afterline = ft_strchr(stash, '\n');
	if (!afterline || !afterline[1])
		return (NULL);
	updated_stash = ft_substr(afterline + 1, 0, strlen(afterline + 1));
	free(stash);
	return (updated_stash);
}

char	*get_next_line(int fd)
{
	char		*line;
	static char	*stash;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash = read_line(fd, stash);
	if (!stash)
		return (NULL);
	line = pull_line(stash);
	if (!line)
	{
		stash = ft_super_free(stash);
		return (NULL);
	}
	stash = update_stash(stash);
	return (line);
}

int	main()
{
	int fd;
	fd = open("file.txt", O_CREAT | O_RDWR);
	if (fd == -1)
		return (0);
	printf("%s", get_next_line(fd));
	printf("%s", get_next_line(fd));
}