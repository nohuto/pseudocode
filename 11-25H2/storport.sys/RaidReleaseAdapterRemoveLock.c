/*
 * XREFs of RaidReleaseAdapterRemoveLock
 * Callers:
 *     RaWmiDispatchIrp
 * Callees:
 *     <none>
 */

void __fastcall RaidReleaseAdapterRemoveLock(__int64 a1)
{
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
}
