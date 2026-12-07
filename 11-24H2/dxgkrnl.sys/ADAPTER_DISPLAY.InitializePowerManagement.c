/*
 * XREFs of ?InitializePowerManagement@ADAPTER_DISPLAY@@QEAAJXZ
 * Callers:
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?DmmAreAllVidpnTargetsPowerComponents@@YAEPEAVVIDPN_MGR@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetTargetPowerComponentIndex@VIDPN_MGR@@QEAAJII@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::InitializePowerManagement(ADAPTER_DISPLAY *this)
{
  __int64 v1; // r13
  int v2; // ebx
  unsigned int v3; // ebp
  unsigned int v5; // r15d
  __int64 v6; // r14
  __int64 v7; // rax
  VIDPN_MGR *v8; // rdi
  unsigned int v9; // ebx
  __int64 v11; // [rsp+80h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = 0;
  v3 = 0;
  v5 = *(_DWORD *)(v1 + 3416);
  if ( v5 )
  {
    v6 = 0LL;
    do
    {
      v7 = *(_QWORD *)(v1 + 3272);
      if ( *(_DWORD *)(v6 + v7 + 208) == 1 )
      {
        v8 = (VIDPN_MGR *)*((_QWORD *)this + 13);
        v9 = *(_DWORD *)(v6 + v7 + 212);
        EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v11, (__int64)v8);
        v2 = VIDPN_MGR::SetTargetPowerComponentIndex(v8, v9, v3);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v11 + 40));
        if ( v2 < 0 )
        {
          break;
        }
      }
      ++v3;
      v6 += 520LL;
    }
    while ( v3 < v5 );
  }
  if ( (*((_DWORD *)this + 6) & 0x40) == 0 || DmmAreAllVidpnTargetsPowerComponents(*((struct VIDPN_MGR **)this + 13)) )
  {
    return (unsigned int)v2;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 4498;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Driver reported USB4 monitor support but did not expose all targets as PoFx components",
    4498LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
