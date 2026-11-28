/*
 * XREFs of HidpWppDumpFdoPowerTracker @ 0x18000F510
 * Callers:
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 *     HidpWppDumpFdo @ 0x18001031C (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qDlll @ 0x18000FC0C (WPP_RECORDER_AND_TRACE_SF_qDlll.c)
 */

_UNKNOWN **__fastcall HidpWppDumpFdoPowerTracker(int a1, int a2)
{
  int v2; // r9d
  _UNKNOWN **result; // rax

  v2 = a2;
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  result = &WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a1) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    return (_UNKNOWN **)WPP_RECORDER_AND_TRACE_SF_qDlll(WPP_GLOBAL_Control->AttachedDevice, a2, a1, v2);
  }
  return result;
}
