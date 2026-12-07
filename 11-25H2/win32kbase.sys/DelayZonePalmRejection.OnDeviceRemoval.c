/*
 * XREFs of ?OnDeviceRemoval@DelayZonePalmRejection@@QEAAXPEAX@Z
 * Callers:
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 * Callees:
 *     ?ClearSession@DelayZoneTelemetry@@QEAAXXZ
 *     ?HandleDelayZonePalmRejectionTimer@CHidInput@@QEAAX_NK@Z
 *     ?HandleFlushDelayZonePalmRejectInputTimer@CHidInput@@QEAAX_NK@Z
 *     ?UpdateDelayZoneStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@UtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall DelayZonePalmRejection::OnDeviceRemoval(DelayZonePalmRejection *this, void *a2)
{
  void *v2; // rsi
  _UNKNOWN **v5; // rdx
  char v6; // di
  char v7; // bp
  __int64 UserSessionState; // rax
  void *v9; // rbp
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // di
  char v12; // si
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  DelayZoneTelemetry *v17; // rcx
  int v18; // edx
  __int64 v19; // rax
  DelayZoneTelemetry *v20; // rcx
  __int128 v21; // [rsp+50h] [rbp-28h] BYREF

  v2 = (void *)*((_QWORD *)this + 4);
  v5 = &WPP_RECORDER_INITIALIZED;
  if ( v2 && v2 == a2 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56728),
        4u,
        4u,
        0x14u,
        (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
        v2);
      v5 = &WPP_RECORDER_INITIALIZED;
    }
    *((_DWORD *)this + 11) = 0;
    *((_QWORD *)this + 4) = 0LL;
    if ( !*((_DWORD *)this + 10) )
    {
      *((_QWORD *)this + 2) = 0LL;
      *((_DWORD *)this + 1) = 0;
    }
  }
  v9 = (void *)*((_QWORD *)this + 2);
  if ( v9 && v9 == a2 )
  {
    v10 = WPP_GLOBAL_Control;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 56728),
        4u,
        4u,
        0x15u,
        (GUID *)&WPP_75a6a4f1645a3c8ead19a08cf6b1534d_Traceguids,
        v9);
    }
    *((_DWORD *)this + 10) = 0;
    *((_QWORD *)this + 2) = 0LL;
    if ( *((_DWORD *)this + 1) == 1 )
    {
      v14 = W32GetUserSessionState(v10, v5);
      CHidInput::HandleDelayZonePalmRejectionTimer(*(CHidInput **)(v14 + 17896), 1, 0);
      v17 = (DelayZoneTelemetry *)*((_QWORD *)this + 15);
      *((_BYTE *)this + 8) = 0;
      if ( v17 )
      {
        v18 = *((_DWORD *)this + 1);
        v21 = 0LL;
        DelayZoneTelemetry::UpdateDelayZoneStateInfo(v17, v18, v16, 2, &v21);
      }
      v19 = W32GetUserSessionState(v17, v15);
      CHidInput::HandleFlushDelayZonePalmRejectInputTimer(*(CHidInput **)(v19 + 17896));
      *((_BYTE *)this + 9) = 1;
    }
    if ( *((_DWORD *)this + 1) == 2 && !*((_DWORD *)this + 11) )
    {
      *((_QWORD *)this + 4) = 0LL;
      *((_DWORD *)this + 1) = 0;
    }
  }
  v20 = (DelayZoneTelemetry *)*((_QWORD *)this + 15);
  if ( v20 )
  {
    DelayZoneTelemetry::ClearSession(v20);
  }
}
