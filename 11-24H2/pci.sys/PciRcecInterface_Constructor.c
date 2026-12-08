/*
 * XREFs of PciRcecInterface_Constructor
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciGetDriverProxyEndpoint
 *     PciReadDeviceConfig
 */

__int64 __fastcall PciRcecInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int8 *a5)
{
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // ecx
  unsigned __int8 *v11; // rcx
  __int64 v12; // rdx
  __int128 v13; // xmm1

  if ( a4 < 0x468u )
  {
    return 3221225473LL;
  }
  if ( *(_BYTE *)(a1 + 52) )
  {
    return 3221225659LL;
  }
  if ( *(_BYTE *)(a1 + 45) != 8 )
  {
    return 3221225659LL;
  }
  v7 = 7LL;
  if ( *(_BYTE *)(a1 + 46) != 7 )
  {
    return 3221225659LL;
  }
  memset(a5, 0, 0x468uLL);
  *(_DWORD *)a5 = 66664;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyEndpoint(
    (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 16),
    (__int64)PciRefDereferenceNoop);
  PciGetDriverProxyEndpoint((_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)(a5 + 24), v8);
  *((_WORD *)a5 + 16) = *(unsigned __int8 *)(a1 + 64);
  if ( *(_BYTE *)(a1 + 64) )
  {
    PciReadDeviceConfig(a1, a5 + 36, *(unsigned __int8 *)(a1 + 64), 0x34u);
  }
  v9 = *(_QWORD *)(a1 + 216);
  if ( v9 )
  {
    *((_DWORD *)a5 + 37) = *(_DWORD *)(v9 + 396);
    *((_WORD *)a5 + 44) = *(_WORD *)(*(_QWORD *)(a1 + 216) + 112LL);
    v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 112LL);
    if ( (_WORD)v10 )
    {
      PciReadDeviceConfig(a1, a5 + 92, v10, 0x38u);
    }
    v11 = a5 + 152;
    v12 = *(_QWORD *)(a1 + 216) + 1431LL;
    do
    {
      *(_OWORD *)v11 = *(_OWORD *)v12;
      *((_OWORD *)v11 + 1) = *(_OWORD *)(v12 + 16);
      *((_OWORD *)v11 + 2) = *(_OWORD *)(v12 + 32);
      *((_OWORD *)v11 + 3) = *(_OWORD *)(v12 + 48);
      *((_OWORD *)v11 + 4) = *(_OWORD *)(v12 + 64);
      *((_OWORD *)v11 + 5) = *(_OWORD *)(v12 + 80);
      *((_OWORD *)v11 + 6) = *(_OWORD *)(v12 + 96);
      v11 += 128;
      v13 = *(_OWORD *)(v12 + 112);
      v12 += 128LL;
      *((_OWORD *)v11 - 1) = v13;
      --v7;
    }
    while ( v7 );
    *(_OWORD *)v11 = *(_OWORD *)v12;
    *((_OWORD *)v11 + 1) = *(_OWORD *)(v12 + 16);
    *((_OWORD *)v11 + 2) = *(_OWORD *)(v12 + 32);
    *((_OWORD *)v11 + 3) = *(_OWORD *)(v12 + 48);
    *((_QWORD *)v11 + 8) = *(_QWORD *)(v12 + 64);
    *((_DWORD *)v11 + 18) = *(_DWORD *)(v12 + 72);
  }
  return 0LL;
}
