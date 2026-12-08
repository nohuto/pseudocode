/*
 * XREFs of PciSecurityInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciSecurityInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int16 v9; // r9
  __int64 v10; // r10
  int v11; // r11d
  int v12; // ecx
  __int64 v13; // rax
  int v14; // ecx

  if ( a4 < 0x30u )
  {
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a1 + 52) || !*(_DWORD *)(a1 + 2172) )
  {
    return 3221225659LL;
  }
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_DWORD *)a5 = 131120;
  *(_QWORD *)(a5 + 8) = a1;
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16), (__int64)PciInterface_Noop);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v6 + 24), v7);
  if ( *(_DWORD *)(v10 + 2172) >= v11 )
  {
    *(_DWORD *)(v8 + 32) |= 1u;
  }
  if ( *(int *)(v10 + 2172) >= 3 )
  {
    *(_DWORD *)(v8 + 32) |= v11;
  }
  v12 = *(_DWORD *)(v8 + 36) | 1;
  *(_DWORD *)(v8 + 36) = v12;
  v13 = *(_QWORD *)(v10 + 216);
  if ( v13 && *(_WORD *)(v13 + 274) != v9 )
  {
    v14 = v12 | 4;
    *(_DWORD *)(v8 + 36) = v14;
    if ( *(_WORD *)(*(_QWORD *)(v10 + 216) + 400LL) != v9 )
    {
      *(_DWORD *)(v8 + 36) = v14 | 0x40000;
    }
  }
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(v8 + 40),
    (__int64)PciSecurityInterface_SetAcs);
  return 0LL;
}
