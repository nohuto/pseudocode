/*
 * XREFs of ?PalmRejectTimerProc@DelayZonePalmRejection@@QEAAXXZ
 * Callers:
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DelayZonePalmRejection::PalmRejectTimerProc(DelayZonePalmRejection *this, __int64 a2, __int64 a3)
{
  char v4; // di
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // r8
  DelayZoneTelemetry *v8; // rcx
  int v9; // edx
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF

  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56728),
      4u,
      4u,
      0xAu,
      (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids);
  }
  *((_BYTE *)this + 8) = 0;
  DelayZonePalmRejection::DispatchBufferedInputFrames(this, a2, a3);
  v8 = (DelayZoneTelemetry *)*((_QWORD *)this + 15);
  if ( v8 )
  {
    v9 = *((_DWORD *)this + 1);
    v10 = 0LL;
    DelayZoneTelemetry::UpdateDelayZoneStateInfo(v8, v9, v7, 1, &v10);
  }
}
