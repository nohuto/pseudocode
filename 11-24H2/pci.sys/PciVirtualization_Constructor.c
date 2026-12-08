/*
 * XREFs of PciVirtualization_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciVirtualization_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, _DWORD *a5)
{
  __int64 v7; // rax

  if ( a4 < 0x50u )
  {
    return 3221225473LL;
  }
  v7 = *(_QWORD *)(a1 + 216);
  if ( !v7 || !*(_WORD *)(v7 + 400) )
  {
    return 3221225485LL;
  }
  if ( *(int *)(a1 + 2172) < 2 && (PciSystemWideHackFlags & 0x2000000) == 0 )
  {
    return 3221225659LL;
  }
  memset(a5, 0, 0x50uLL);
  *a5 = 65616;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 4),
    (__int64)PciBusInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 6),
    (__int64)PciVirtualization_Dereference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 10),
    (__int64)PciVirtualization_GetFunctionData);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 8),
    (__int64)PciVirtualization_SetFunctionData);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 12),
    (__int64)PciVirtualization_GetLocation);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)a5 + 1,
    (__int64)PciVirtualization_GetResources);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciVirtualization_EnableVirtualization);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 18),
    (__int64)PciVirtualization_GetVirtualFunctionProbedBars);
  return 0LL;
}
