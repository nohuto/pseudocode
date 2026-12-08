/*
 * XREFs of PciRoutingInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciRoutingInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  if ( a4 < 0x38u )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(a5 + 8) = a1;
  *(_DWORD *)a5 = 131128;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciRoutingInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24),
    (__int64)PciRoutingInterface_Dereference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v7 + 32),
    (__int64)PciRoutingInterface_GetRoutingInfo);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v8 + 48),
    (__int64)PciRoutingInterface_UpdateInterruptLine);
  return 0LL;
}
