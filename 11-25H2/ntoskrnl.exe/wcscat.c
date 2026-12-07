/*
 * XREFs of wcscat
 * Callers:
 *     <none>
 * Callees:
 *     wcscpy
 *     wcslen
 */

wchar_t *__cdecl wcscat(wchar_t *Dest, const wchar_t *Source)
{
  size_t v4; // rax

  v4 = wcslen(Dest);
  wcscpy(&Dest[v4], Source);
  return Dest;
}
