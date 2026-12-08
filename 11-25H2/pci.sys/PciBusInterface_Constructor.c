/*
 * XREFs of PciBusInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciBusInterface_Constructor(__int64 a1, _DWORD *a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *v9; // r8
  __int64 v10; // r8

  if ( a4 < 0x40u )
  {
    return 3221225473LL;
  }
  *(_DWORD *)a5 = 65600;
  *(_QWORD *)(a5 + 8) = a1;
  if ( a2 )
  {
    *a2 = *(_DWORD *)(a1 + 32);
  }
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciBusInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24),
    (__int64)PciVirtualization_Dereference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v7 + 32),
    (__int64)PciBusInterface_TranslateBusAddress);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v8 + 40),
    (__int64)PciBusInterface_GetDmaAdapter);
  PciGetDriverProxyEndpoint(v9 + 1, (__int64)PciBusInterface_GetBusData);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v10 + 48),
    (__int64)PciBusInterface_SetBusData);
  return 0LL;
}
