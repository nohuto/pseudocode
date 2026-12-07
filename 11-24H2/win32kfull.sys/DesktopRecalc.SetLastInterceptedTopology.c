/*
 * XREFs of ?SetLastInterceptedTopology@DesktopRecalc@@YAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall DesktopRecalc::SetLastInterceptedTopology(
        DesktopRecalc *this,
        struct tagWND *a2,
        struct CMonitorTopology *a3)
{
  struct CRecalcProp *RecalcProperty; // rax
  struct CRecalcProp *v6; // rdi
  CMonitorTopology *v7; // rcx
  char v8; // di
  char v9; // si
  __int64 v10; // rbx
  __int64 UserSessionState; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(this);
  v6 = RecalcProperty;
  if ( RecalcProperty )
  {
    v7 = (CMonitorTopology *)*((_QWORD *)RecalcProperty + 6);
    if ( v7 )
    {
      CMonitorTopology::Release(v7);
    }
    *((_QWORD *)v6 + 6) = a2;
    _InterlockedAdd((volatile signed __int32 *)a2, 1u);
  }
  else
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *(_QWORD *)this;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 56744),
        3u,
        7u,
        0xBAu,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v10);
    }
  }
}
