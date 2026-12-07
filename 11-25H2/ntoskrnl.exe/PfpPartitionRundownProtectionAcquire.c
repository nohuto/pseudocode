/*
 * XREFs of PfpPartitionRundownProtectionAcquire
 * Callers:
 *     PfpPartitionFindByHandle
 *     PfpPartitionFindOrCreate
 *     PfSetSuperfetchInformation
 * Callees:
 *     ExAcquireRundownProtectionCacheAware
 */

__int64 __fastcall PfpPartitionRundownProtectionAcquire(__int64 a1)
{
  return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16));
}
