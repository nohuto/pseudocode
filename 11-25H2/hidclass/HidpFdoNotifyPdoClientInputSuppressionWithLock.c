/*
 * XREFs of HidpFdoNotifyPdoClientInputSuppressionWithLock @ 0x18000EB40
 * Callers:
 *     HidpFdoUpdateOpenCounts @ 0x18000E3A0 (HidpFdoUpdateOpenCounts.c)
 *     HidpFdoNotifyPdoClientInputSuppression @ 0x1800108AC (HidpFdoNotifyPdoClientInputSuppression.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqdLLll @ 0x18000EC80 (WPP_RECORDER_AND_TRACE_SF_qdqdLLll.c)
 */

bool __fastcall HidpFdoNotifyPdoClientInputSuppressionWithLock(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  bool v4; // bl
  char v5; // r11
  int v6; // eax
  int v7; // eax
  bool v9; // zf

  v4 = 0;
  v5 = 1;
  if ( a4 != _InterlockedExchange((volatile __int32 *)(a3 + 148), a4) )
  {
    v6 = *(_DWORD *)(a2 + 268);
    if ( a4 )
    {
      *(_DWORD *)(a2 + 268) = v6 - 1;
      v9 = (*(_DWORD *)(a1 + 1772))-- == 1;
      v4 = v9;
    }
    else
    {
      *(_DWORD *)(a2 + 268) = v6 + 1;
      v7 = *(_DWORD *)(a1 + 1772) + 1;
      *(_DWORD *)(a1 + 1772) = v7;
      v4 = v7 == 1;
    }
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    v5 = 0;
  }
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = v5;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqdLLll(WPP_GLOBAL_Control->AttachedDevice, a2, a3, *(_QWORD *)(a1 + 672));
  }
  return v4;
}
