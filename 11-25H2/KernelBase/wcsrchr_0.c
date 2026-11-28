/*
 * XREFs of wcsrchr_0 @ 0x180126DB8
 * Callers:
 *     BaseRegGetKeySemantics @ 0x1800501A0 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x1800BD0F0 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
