/*
 * XREFs of wcscat
 * Callers:
 *     <none>
 * Callees:
 *     wcscpy
 *     wcslen
 */

wchar_t *__cdecl wcscat(wchar_t *Destination, const wchar_t *Source)
{
  size_t v4; // rax

  v4 = wcslen(Destination);
  wcscpy(&Destination[v4], Source);
  return Destination;
}
