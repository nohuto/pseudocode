/*
 * XREFs of RaMiniportGetRaidAdapter
 * Callers:
 *     RaidAdapterUpdateDynamicRegistrySettings
 *     StorExtBuildScatterGatherList
 *     StorExtPutScatterGatherList
 *     StorpAdapterInitializePoFxPower
 *     StorpAllocateHostMemoryBuffer
 *     StorpFreeHostMemoryBuffer
 *     StorpGetDeviceBase2
 *     StorPortCompleteRequest
 *     StorPortGetDeviceBase
 *     StorPortGetScatterGatherListVrfy
 *     StorPortGetUncachedExtension
 *     StorPortGetUncachedExtensionVrfy
 *     StorPortpInvokeAcpiMethod
 *     StorPortpSetPowerSettingNotificationGuids
 *     StorpSetUnitAttributes
 *     StorpUnitInitializePoFxPower
 *     StorReset
 * Callees:
 *     <none>
 */

__int64 __fastcall RaMiniportGetRaidAdapter(_BYTE *a1)
{
  if ( !a1 || (a1[248] & 1) != 0 )
  {
    return 0LL;
  }
  else
  {
    return *(_QWORD *)a1;
  }
}
