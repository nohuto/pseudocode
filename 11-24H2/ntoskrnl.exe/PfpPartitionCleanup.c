/*
 * XREFs of PfpPartitionCleanup
 * Callers:
 *     PfDeletePartition
 *     PfpPartitionCreate
 * Callees:
 *     ExFreeCacheAwareRundownProtection
 *     PfTCleanup
 */

void __fastcall PfpPartitionCleanup(__int64 a1)
{
  _EX_RUNDOWN_REF_CACHE_AWARE *v2; // rcx

  PfTCleanup(a1, 1);
  v2 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 16);
  if ( v2 )
  {
    ExFreeCacheAwareRundownProtection(v2);
  }
}
