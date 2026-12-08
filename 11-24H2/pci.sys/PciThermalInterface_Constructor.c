/*
 * XREFs of PciThermalInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciThermalInterface_Constructor(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax

  if ( a4 < 0x38u )
  {
    return 3221225714LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 920LL) & 0x2000000) == 0 )
  {
    return 3221225659LL;
  }
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 48) = 0LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)a5 = a4;
  *(_WORD *)(a5 + 2) = a3;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciRefDereferenceNoop);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24), v7);
  *(_QWORD *)(v8 + 40) = 0LL;
  *(_DWORD *)(v8 + 32) = 2;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v8 + 48),
    (__int64)PciThermalInterfacePassiveCoolingCallback);
  return 0LL;
}
