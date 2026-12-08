/*
 * XREFs of PciPtmControlInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciPtmControlInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax

  v5 = *(_DWORD **)(a1 + 216);
  if ( !v5 || *v5 )
  {
    return 3221225659LL;
  }
  if ( a4 < 0x40u )
  {
    return 3221225507LL;
  }
  memset(a5, 0, a4);
  *a5 = 65600;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 12),
    (__int64)PciPtmControlInterface_Enable);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)a5 + 1,
    (__int64)PciPtmControlInterface_Disable);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 4),
    (__int64)PciPtmControlInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 6),
    (__int64)PciPtmControlInterface_Dereference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 8),
    (__int64)PciPtmControlInterface_QueryGranularity);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 10),
    (__int64)PciPtmControlInterface_QueryTimeSource);
  return 0LL;
}
