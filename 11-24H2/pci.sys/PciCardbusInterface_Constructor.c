/*
 * XREFs of PciCardbusInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciCardbusInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // r8
  __int64 v7; // r8

  if ( a4 > 0x48u )
  {
    return 3221225659LL;
  }
  if ( a4 < 0x48u )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(a5 + 8) = a1;
  *(_DWORD *)a5 = 65608;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciCardbusInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24),
    (__int64)PciCardbusInterface_Dereference);
  *(_QWORD *)(v7 + 32) = PciDriverObject;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v7 + 64),
    (__int64)PciCardbusInterface_GetLocation);
  return 0LL;
}
