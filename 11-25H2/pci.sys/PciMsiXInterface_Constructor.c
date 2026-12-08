/*
 * XREFs of PciMsiXInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciMsiXInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int16 v12; // r8
  unsigned __int16 v13; // r9
  __int16 v14; // r10
  __int16 v15; // r10

  if ( a4 < 0x38u )
  {
    return 3221225485LL;
  }
  *(_QWORD *)(a5 + 8) = a1;
  *(_WORD *)(a5 + 2) = 1;
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16), (__int64)PciInterface_Noop);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24), v7);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v8 + 32),
    (__int64)PciMsiXInterface_SetTableEntry);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v9 + 40),
    (__int64)PciMsiXInterface_MaskTableEntry);
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v10 + 48),
    (__int64)PciMsiXInterface_UnmaskTableEntry);
  if ( v13 >= 0x40u )
  {
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v11 + 56),
      (__int64)PciMsiXInterface_GetTableEntry);
    v12 = v14;
  }
  if ( v13 >= 0x48u )
  {
    PciGetDriverProxyEndpoint(
      (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v11 + 64),
      (__int64)PciMsiXInterface_GetTableSize);
    v12 = v15;
  }
  *(_WORD *)v11 = v12;
  return 0LL;
}
