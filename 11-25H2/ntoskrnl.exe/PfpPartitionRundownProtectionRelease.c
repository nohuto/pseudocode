/*
 * XREFs of PfpPartitionRundownProtectionRelease
 * Callers:
 *     PfGetCompletedTrace
 *     PfSetSuperfetchInformation
 * Callees:
 *     ExReleaseRundownProtectionCacheAware
 */

void __fastcall PfpPartitionRundownProtectionRelease(__int64 a1)
{
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16));
}
