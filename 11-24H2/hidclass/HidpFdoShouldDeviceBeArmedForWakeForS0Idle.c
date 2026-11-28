/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x180016DFC
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWake @ 0x180016DE0 (HIDSM_CheckingIfNeedToBeArmedForWake.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180016EDC (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForS0Idle(__int64 a1)
{
  int v2; // edx
  int v3; // ecx
  __int64 result; // rax

  v2 = 1;
  v3 = *(_DWORD *)(a1 + 344);
  if ( v3 > 1 && (*(_DWORD *)(a1 + 1780) & 2) != 0 )
  {
    result = 2017LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
    {
      LOBYTE(v2) = 0;
    }
    if ( (_BYTE)v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qLL(
        WPP_GLOBAL_Control->AttachedDevice,
        v2,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        4,
        9,
        13,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 340),
        v3);
    result = 2001LL;
    v3 = 4;
  }
  *(_DWORD *)(a1 + 1864) = v3;
  return result;
}
