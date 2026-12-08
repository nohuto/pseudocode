/*
 * XREFs of PciDeviceResetInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 *     PciQuerySupportedResetTypes
 */

__int64 __fastcall PciDeviceResetInterface_Constructor(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  unsigned __int16 v6; // ax
  __int64 v8; // rdx
  __int64 v9; // r8

  if ( a3 > 1u )
  {
    if ( a3 == 2 )
    {
      v6 = 72;
    }
    else
    {
      if ( a3 != 3 )
      {
        return 3221225659LL;
      }
      v6 = 80;
    }
  }
  else
  {
    v6 = 56;
  }
  if ( a4 < v6 )
  {
    return 3221225485LL;
  }
  *(_WORD *)a5 = v6;
  *(_WORD *)(a5 + 2) = a3;
  *(_QWORD *)(a5 + 8) = a1;
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16), (__int64)PciInterface_Noop);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 24), v8);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 32),
    (__int64)PciDeviceResetInterface_DeviceReset);
  *(_DWORD *)(a5 + 40) = PciQuerySupportedResetTypes(v9);
  if ( a3 >= 2u )
  {
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 56),
      (__int64)PciDeviceResetInterface_QueryBusSpecificResetInfo);
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 64),
      (__int64)PciDeviceResetInterface_DeviceBusSpecificReset);
  }
  if ( a3 >= 3u )
  {
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 72),
      (__int64)PciDeviceResetInterface_GetDeviceResetStatus);
  }
  return 0LL;
}
