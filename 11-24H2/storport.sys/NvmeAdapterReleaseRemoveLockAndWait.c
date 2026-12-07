/*
 * XREFs of NvmeAdapterReleaseRemoveLockAndWait
 * Callers:
 *     NvmeAdapterRemoveDeviceIrp
 *     NvmeAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

void __fastcall NvmeAdapterReleaseRemoveLockAndWait(__int64 a1)
{
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 152));
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 152));
}
