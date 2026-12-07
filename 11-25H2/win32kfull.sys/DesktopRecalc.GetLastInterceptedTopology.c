/*
 * XREFs of ?GetLastInterceptedTopology@DesktopRecalc@@YAPEAVCMonitorTopology@@PEAUtagWND@@@Z
 * Callers:
 *     ?GetActionTopology@@YA_NAEBU_WINDOW_ACTION@@_NPEAUtagWND@@PEAPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CMonitorTopology *__fastcall DesktopRecalc::GetLastInterceptedTopology(DesktopRecalc *this, struct tagWND *a2)
{
  struct CRecalcProp *RecalcProperty; // rax
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rcx
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  __int64 UserSessionState; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)a2);
  v4 = 0LL;
  if ( RecalcProperty )
  {
    v5 = (volatile signed __int32 *)*((_QWORD *)RecalcProperty + 6);
    if ( v5 )
    {
      _InterlockedAdd(v5, 1u);
      return (struct CMonitorTopology *)*((_QWORD *)RecalcProperty + 6);
    }
    return (struct CMonitorTopology *)v4;
  }
  else
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        3u,
        7u,
        0xBBu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v9);
    }
    return 0LL;
  }
}
