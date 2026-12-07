/*
 * XREFs of RaidAcquireAdapterRemoveLock
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaidAdapterDeviceReset
 *     RaidAdapterPowerUpDevice
 *     RaidAdapterQuerySystemPowerIrp
 *     RaidAdapterSetSystemPowerIrp
 *     RaidAdapterUpdateDynamicRegistrySettings
 *     RaidPnPAsyncStartCompleteWorker
 *     RaUnitStorageFreeDumpInfo
 *     RaWmiDispatchIrp
 *     StorEnableRegistryKeyNotification
 *     StorEtwEnableCallback
 *     StorEtwResetCounters
 *     StorpLogPerAdapterStatistics
 *     StorpLogStatistics
 *     StorpQueueWorkItemInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAcquireAdapterRemoveLock(__int64 a1)
{
  return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336)) == 0 ? 0xC0000056 : 0;
}
