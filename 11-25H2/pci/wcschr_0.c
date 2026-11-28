/*
 * XREFs of wcschr_0 @ 0x1400217C3
 * Callers:
 *     SepSddlGetAclForString @ 0x140069160 (SepSddlGetAclForString.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcschr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcschr(Str, Ch);
}
