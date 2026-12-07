/*
 * XREFs of ExFreeCacheAwareRundownProtection
 * Callers:
 *     EtwpCleanupSiloState
 *     MiDeletePartitionResources
 *     PfpPartitionCleanup
 *     RawCleanupVcb
 * Callees:
 *     ExFreePoolWithTag
 */

void __stdcall ExFreeCacheAwareRundownProtection(PEX_RUNDOWN_REF_CACHE_AWARE RunRefCacheAware)
{
  ExFreePoolWithTag(RunRefCacheAware->PoolToFree, 0);
  ExFreePoolWithTag(RunRefCacheAware, 0);
}
