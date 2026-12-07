/*
 * XREFs of ?BeginApplyWindowAction@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 * Callers:
 *     ?BeginApplyWindowAction@DesktopRecalc@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

bool __fastcall CRecalcProp::BeginApplyWindowAction(CRecalcProp *this, struct tagWND *a2)
{
  char v4; // di
  char v5; // r14
  char v6; // bp
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // rdx
  char v12; // bl
  __int64 v13; // rax
  bool result; // al

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    v7 = *(_QWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      7u,
      0x69u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v7);
  }
  if ( *((_DWORD *)this + 6) != 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v9,
        *(void **)(v10 + 56744),
        3u,
        7u,
        0x6Au,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    return 0;
  }
  if ( !CRecalcProp::IsWindowEligibleForRecalc(a2) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v4 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v12,
        *(void **)(v13 + 56744),
        3u,
        7u,
        0x6Bu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
    }
    return 0;
  }
  *(_QWORD *)(*((_QWORD *)this + 4) + 8LL) = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
  result = 1;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 6) = 3;
  return result;
}
