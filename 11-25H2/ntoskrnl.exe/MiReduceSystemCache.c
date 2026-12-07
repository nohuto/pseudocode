/*
 * XREFs of MiReduceSystemCache
 * Callers:
 *     MiRemoveUnusedSegments
 * Callees:
 *     CcUnmapInactiveViews
 *     MiComputeProportionalSystemCacheVaReduction
 *     MiDeleteUnmappedSystemCacheViews
 */

__int64 __fastcall MiReduceSystemCache(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  unsigned __int64 v4; // rax

  v3 = 0;
  if ( !MiComputeProportionalSystemCacheVaReduction(a1) )
  {
    return 0LL;
  }
  MiDeleteUnmappedSystemCacheViews(v2);
  v4 = MiComputeProportionalSystemCacheVaReduction(a1);
  if ( !v4 )
  {
    return 0LL;
  }
  LOBYTE(v3) = (unsigned int)CcUnmapInactiveViews(*(_QWORD *)(a1 + 184), v4, 0, 0LL) != 0;
  return v3;
}
