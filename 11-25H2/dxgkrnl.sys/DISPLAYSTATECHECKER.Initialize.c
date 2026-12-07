/*
 * XREFs of ?Initialize@DISPLAYSTATECHECKER@@QEAAJW4_D3DKMT_BLACK_SCREEN_DETECTION_TRIGGER@@HPEBDU_GUID@@@Z
 * Callers:
 *     DxgkCheckDisplayState
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetLongPowerButtonHoldListener@DisplayDiagnostics@@QEAAPEAVLongPowerButtonHoldListener@@XZ
 *     ?GetTotalNumOfVidpnSourcesAcrossAdapters@DISPLAYSTATECHECKER@@QEAAIXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?RtlStringCchCopyA@@YAJPEAD_KPEBD@Z
 */

__int64 __fastcall DISPLAYSTATECHECKER::Initialize(char *a1, int a2, __int16 a3, const char *a4, __int128 *a5)
{
  struct DXGGLOBAL *Global; // rax
  struct LongPowerButtonHoldListener *LongPowerButtonHoldListener; // rax
  __int128 v9; // xmm0
  struct DXGGLOBAL *v10; // rax

  *(_DWORD *)a1 = 0;
  *a1 = a2;
  *(_DWORD *)a1 ^= ((unsigned __int16)*(_DWORD *)a1 ^ (unsigned __int16)(a3 << 8)) & 0x100;
  if ( a2 == 8 )
  {
    Global = DXGGLOBAL::GetGlobal();
    LongPowerButtonHoldListener = DisplayDiagnostics::GetLongPowerButtonHoldListener((struct DXGGLOBAL *)((char *)Global + 305008));
    if ( LongPowerButtonHoldListener )
    {
      v9 = *(_OWORD *)((char *)LongPowerButtonHoldListener + 72);
    }
    else
    {
      v9 = *a5;
    }
    *(_OWORD *)(a1 + 20) = v9;
  }
  else
  {
    *(_OWORD *)(a1 + 20) = *a5;
  }
  if ( a4 )
  {
    RtlStringCchCopyA(a1 + 4, 15LL, a4);
  }
  else
  {
    a1[4] = 0;
  }
  v10 = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::IterateAdaptersWithCallback(
    (__int64)v10,
    (__int64 (__fastcall *)(_QWORD *, void *))DISPLAYSTATECHECKER::CollectDisplayAdaptersCallback,
    a1,
    4);
  *(_DWORD *)a1 ^= (*(_DWORD *)a1 ^ ((unsigned int)DISPLAYSTATECHECKER::GetTotalNumOfVidpnSourcesAcrossAdapters((DISPLAYSTATECHECKER *)a1) << 9)) & 0x1FE00;
  return 0LL;
}
