/*
 * XREFs of wcscpy
 * Callers:
 *     wcscat
 * Callees:
 *     memmove
 *     wcslen
 */

wchar_t *__cdecl wcscpy(wchar_t *Destination, const wchar_t *Source)
{
  size_t v4; // rax

  v4 = wcslen(Source);
  memmove(Destination, Source, 2 * v4 + 2);
  return Destination;
}
