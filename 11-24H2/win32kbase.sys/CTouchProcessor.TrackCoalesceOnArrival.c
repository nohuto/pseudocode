/*
 * XREFs of ?TrackCoalesceOnArrival@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 * Callers:
 *     ?InitializeQFrameCoalesceState@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@H@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dqd
 */

int __fastcall CTouchProcessor::TrackCoalesceOnArrival(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  char v5; // si
  char v6; // bp
  _UNKNOWN **v7; // rax
  __int64 UserSessionState; // rax
  __int64 v10; // [rsp+28h] [rbp-50h]

  v3 = a3;
  v5 = 1;
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v7 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v6 || v5 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    LODWORD(v7) = WPP_RECORDER_AND_TRACE_SF_dqd(
                    WPP_GLOBAL_Control->Logger,
                    v6,
                    v5,
                    *(void **)(UserSessionState + 56728),
                    5u,
                    v10,
                    0xF0u,
                    (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
  }
  *(_DWORD *)(a2 + 144) = v3;
  return (int)v7;
}
