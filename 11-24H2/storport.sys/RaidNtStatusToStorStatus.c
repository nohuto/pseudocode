/*
 * XREFs of RaidNtStatusToStorStatus
 * Callers:
 *     NvmeAdapterStorMQAddController
 *     NvmeAdapterStorMQRemoveController
 *     RaidAdapterQueryDeviceRelationsIrp
 *     StorAdapterDeviceRegistryKeyProxy
 *     StorEnableRegistryKeyNotification
 *     StorEtwMiniportLogByteStream
 *     StorEtwNvmeMiniportEventProxy
 *     StorEtwRaidMiniportEventProxy
 *     StorpBuildScatterGatherList
 *     StorpGetNodeAffinity2
 *     StorPortExtendedFunction
 *     StorPortNvmeofExtendedFunction
 *     StorPortpInvokeAcpiMethod
 *     StorPortpRegisterDriverProxy
 *     StorPortpRegisterDriverProxyEndpoints
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidNtStatusToStorStatus(int a1)
{
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a1 <= -1073741670 )
  {
    if ( a1 == -1073741670 )
    {
      return 3238002691LL;
    }
    if ( a1 == -2147483643 )
    {
      return 3238002692LL;
    }
    if ( a1 != -1073741822 )
    {
      if ( a1 == -1073741811 )
      {
        return 3238002694LL;
      }
      if ( a1 == -1073741789 )
      {
        return 3238002692LL;
      }
      return 3238002689LL;
    }
    return 3238002690LL;
  }
  if ( a1 != -1073741661 )
  {
    if ( a1 == -1073741637 )
    {
      return 3238002690LL;
    }
    if ( a1 == -1073741496 )
    {
      return 3238002696LL;
    }
    if ( a1 != -1073741436 )
    {
      if ( a1 >= 0 )
      {
        return 0LL;
      }
      return 3238002689LL;
    }
  }
  return 3238002697LL;
}
