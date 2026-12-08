/*
 * XREFs of PciBridgeQueryFpgaControlInterface
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciBridgeQueryFpgaControlInterface(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  if ( a2 < 0x40u )
  {
    return 3221225507LL;
  }
  memset(a3, 0, a2);
  *(_DWORD *)a3 = 65600;
  a3[1] = a1;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a3 + 2),
    (__int64)PciFpgaControlInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a3 + 3),
    (__int64)PciFpgaControlInterface_Dereference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a3 + 4),
    (__int64)PciFpgaControlInterface_BusScan);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a3 + 5),
    (__int64)PciFpgaControlInterface_ControlLink);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a3 + 6),
    (__int64)PciFpgaControlInterface_ControlConfigSpace);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)a3 + 1,
    (__int64)PciFpgaControlInterface_ControlErrorReporting);
  return 0LL;
}
