#include "get_next_line.h"

#include <stdlib.h>

// Retorna o comprimento da string
size_t	ft_strlen(const char *s)
{
	size_t i = 0;
	if (!s)
		return (0);
	while (s[i])
		i++;
	return (i);
}

// Retorna uma nova string duplicada
char	*ft_strdup(const char *s1)
{
	size_t	len = ft_strlen(s1);
	char	*dup = malloc(len + 1);
	size_t	i = 0;

	if (!dup)
		return (NULL);
	while (i < len)
	{
		dup[i] = s1[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

// Junta duas strings em uma nova string alocada
char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len1 = ft_strlen(s1);
	size_t	len2 = ft_strlen(s2);
	char	*result = malloc(len1 + len2 + 1);
	size_t	i = 0, j = 0;

	if (!result)
		return (NULL);
	while (i < len1)
	{
		result[i] = s1[i];
		i++;
	}
	while (j < len2)
		result[i++] = s2[j++];
	result[i] = '\0';
	return (result);
}

// Retorna um ponteiro para o primeiro caractere c na string s
char	*ft_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (NULL);
}

// Retorna uma substring da string original
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i = 0;
	size_t	s_len = ft_strlen(s);
	char	*sub;

	if (!s || start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	sub = malloc(len + 1);
	if (!sub)
		return (NULL);
	while (i < len && s[start + i])
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}
