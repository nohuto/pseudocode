/*
 * XREFs of MiComputeProportionalSystemCacheVaReduction
 * Callers:
 *     MiReduceSystemCache
 *     MiSegmentDereferenceWorker
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiComputeProportionalSystemCacheVaReduction(__int64 a1)
{
  unsigned __int64 v1; // rax

  v1 = *(unsigned int *)(a1 + 2424);
  if ( v1 > 0x10 )
  {
    return v1 & 0xFFFFFFF8;
  }
  else
  {
    return 0LL;
  }
}
