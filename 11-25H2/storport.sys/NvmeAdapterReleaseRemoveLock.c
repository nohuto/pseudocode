/*
 * XREFs of NvmeAdapterReleaseRemoveLock
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     RaWmiDispatchIrp
 * Callees:
 *     <none>
 */

void __fastcall NvmeAdapterReleaseRemoveLock(__int64 a1)
{
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 152));
}
