/*
 * XREFs of wcscspn
 * Callers:
 *     <none>
 * Callees:
 *     wcschr
 */

size_t __cdecl wcscspn(const wchar_t *Str, const wchar_t *Control)
{
  wchar_t v2; // ax
  const wchar_t *v5; // rbx

  v2 = *Str;
  v5 = Str;
  while ( v2 && !wcschr(Control, v2) )
  {
    v2 = *++v5;
  }
  return v5 - Str;
}
