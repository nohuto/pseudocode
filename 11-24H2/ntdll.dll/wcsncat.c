/*
 * XREFs of wcsncat
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     wcslen
 *     wcsnlen
 */

wchar_t *__cdecl wcsncat(wchar_t *Destination, const wchar_t *Source, size_t Count)
{
  wchar_t *v6; // rdi
  size_t v7; // rbx

  v6 = &Destination[wcslen(Destination)];
  v7 = wcsnlen(Source, Count);
  memmove(v6, Source, v7 * 2);
  v6[v7] = 0;
  return Destination;
}
