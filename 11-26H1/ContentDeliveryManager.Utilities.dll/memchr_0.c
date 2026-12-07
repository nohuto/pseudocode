/*
 * XREFs of memchr_0
 * Callers:
 *     _Stoullx
 *     _Stoulx
 *     _Stoxflt
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memchr_0(const void *Buf, int Val, size_t MaxCount)
{
  return memchr(Buf, Val, MaxCount);
}
