/*
 * XREFs of ?PointerFlagsToMessage@CTouchProcessor@@AEAAII@Z
 * Callers:
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_L
 */

__int64 __fastcall CTouchProcessor::PointerFlagsToMessage(CTouchProcessor *this, __int64 a2, __int64 a3)
{
  char v4; // di
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+28h] [rbp-30h]

  if ( (a2 & 0x10000) != 0 )
  {
    return 582LL;
  }
  if ( (a2 & 0x40000) != 0 )
  {
    return 583LL;
  }
  if ( (a2 & 0x20000) != 0 )
  {
    return 581LL;
  }
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 2u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_L(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56728),
      2u,
      v7,
      0x11Eu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  return 0LL;
}
