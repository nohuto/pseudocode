/*
 * XREFs of PciLinkConfig_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciLinkConfig_Constructor(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax

  if ( KeGetCurrentIrql() )
  {
    return 3221225485LL;
  }
  if ( a4 < 0x30u )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v8 = *(_QWORD *)(a1 + 144);
  if ( !v8 )
  {
    return 3221225485LL;
  }
  v9 = *(_QWORD *)(v8 + 144);
  if ( !v9 )
  {
    return 3221225485LL;
  }
  if ( !*(_QWORD *)(v9 + 1008) )
  {
    return 3221225485LL;
  }
  v10 = *(_QWORD *)(v8 + 104);
  if ( !v10 || *(_QWORD *)(v10 + 144) || *(_BYTE *)(a1 + 45) == 6 && !*(_BYTE *)(a1 + 46) )
  {
    return 3221225485LL;
  }
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_WORD *)a5 = 48;
  *(_WORD *)(a5 + 2) = a3;
  *(_QWORD *)(a5 + 8) = a1;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciRefDereferenceNoop);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v11 + 24), v12);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v13 + 32),
    (__int64)PciLinkConfigInterfaceSetMaximumLinkBandwidth);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v14 + 40),
    (__int64)PciLinkConfigInterfaceGetLinkInformation);
  return 0LL;
}
