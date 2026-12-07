/*
 * XREFs of SepDereferenceCachedHandlesEntry
 * Callers:
 *     SepSetTokenBnoIsolation
 * Callees:
 *     SepDereferenceCachedHandlesEntryInternal
 */

__int64 __fastcall SepDereferenceCachedHandlesEntry(__int64 a1, __int64 a2)
{
  return SepDereferenceCachedHandlesEntryInternal(a1 + 96, 0, a2, 0LL);
}
