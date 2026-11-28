/*
 * XREFs of ??0ImmersiveMonitorInfo@@QEAA@PEBGK_NQEBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1800BAB14
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800C2A60 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveMonitorInfo::ImmersiveMonitorInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        _OWORD *a5,
        int a6,
        char a7,
        int a8)
{
  __int64 v10; // rdx
  __int128 v11; // xmm1
  _WORD *v12; // rcx
  __int64 v13; // r11
  __int16 v14; // ax
  _WORD *v15; // rax

  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = 0LL;
  v10 = 256LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_BYTE *)(a1 + 33) = a7;
  *(_BYTE *)(a1 + 32) = 1;
  *(_DWORD *)(a1 + 36) = 3;
  *(_DWORD *)(a1 + 40) = 39;
  *(_BYTE *)(a1 + 44) = a4;
  *(_OWORD *)(a1 + 48) = *a5;
  v11 = *a5;
  *(_DWORD *)(a1 + 80) = a6;
  *(_OWORD *)(a1 + 64) = v11;
  *(_DWORD *)(a1 + 84) = a8;
  v12 = (_WORD *)(a1 + 88);
  v13 = a2 - (_QWORD)v12;
  do
  {
    if ( v10 == -2147483390 )
      break;
    v14 = *(_WORD *)((char *)v12 + v13);
    if ( !v14 )
      break;
    *v12++ = v14;
    --v10;
  }
  while ( v10 );
  v15 = v12 - 1;
  if ( v10 )
    v15 = v12;
  *v15 = 0;
  return a1;
}
