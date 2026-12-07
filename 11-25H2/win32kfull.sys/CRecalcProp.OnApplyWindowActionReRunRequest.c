/*
 * XREFs of ?OnApplyWindowActionReRunRequest@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall CRecalcProp::OnApplyWindowActionReRunRequest(CRecalcProp *this, struct tagWND *a2)
{
  char v3; // di
  char v4; // si
  __int64 v5; // rbx
  void *v6; // r9
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  void *v10; // r9
  char v12; // bp
  char v13; // r14
  __int64 v14; // rbx
  __int64 UserSessionState; // rax

  if ( *((_DWORD *)this + 6) != 2 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v5 = *(_QWORD *)a2;
      v6 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        v6,
        3u,
        7u,
        0x66u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v5);
    }
    return 0;
  }
  if ( (*((_DWORD *)a2 + 96) & 0x10) == 0 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_QWORD *)a2;
      v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 56744);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        v10,
        3u,
        7u,
        0x67u,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v9);
    }
    return 0;
  }
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v14 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0x68u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v14);
  }
  *((_DWORD *)this + 6) = 2;
  CRecalcProp::SignalRecalcWork((__int64)this, 0);
  return 1;
}
