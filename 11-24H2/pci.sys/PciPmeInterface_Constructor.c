/*
 * XREFs of PciPmeInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciPmeInterface_Constructor(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *v10; // rax

  if ( a4 < 0x40u )
  {
    return 3221225473LL;
  }
  *(_WORD *)a5 = 64;
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)(a5 + 2) = a3;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciPmeInterface_Reference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24),
    (__int64)PciPmeInterface_Dereference);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v7 + 32),
    (__int64)PciPmeInterface_GetInformation);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v8 + 40),
    (__int64)PciPmeInterface_ClearPmeStatus);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v9 + 48),
    (__int64)PciPmeInterface_UpdateEnable);
  PciGetDriverProxyEndpoint(v10 + 1, (__int64)PciPmeInterface_GetPmeControl);
  return 0LL;
}
