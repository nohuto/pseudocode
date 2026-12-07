/*
 * XREFs of ?ShouldMigrateFromAnchor@CRecalcProp@@AEAA_NXZ
 * Callers:
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetRestoreRect@CRecalcState@@SA?AUtagRECT@@PEBUtagWND@@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 */

char __fastcall CRecalcProp::ShouldMigrateFromAnchor(CRecalcProp *this)
{
  char v2; // r14
  char v3; // r15
  char v4; // bp
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  __int64 v9; // rdi
  char v10; // r15
  int v11; // edi
  int v12; // ebp
  int v13; // ebx
  int v14; // esi
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-A8h]
  __int64 v18; // [rsp+40h] [rbp-88h]
  struct tagRECT v19; // [rsp+80h] [rbp-48h] BYREF

  if ( !*((_QWORD *)this + 10) )
  {
    return 0;
  }
  v19 = *CRecalcState::GetRestoreRect(&v19, *((const struct tagWND **)this + 2));
  v2 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  v5 = *(_QWORD *)&v19.right;
  v6 = *(_QWORD *)&v19.left;
  if ( v3 || v4 )
  {
    v7 = **((_QWORD **)this + 2);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    HIDWORD(v18) = HIDWORD(v7);
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      v17,
      7u,
      0x7Bu,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids);
  }
  v9 = v6 - *((_QWORD *)this + 11);
  if ( !v9 )
  {
    v9 = v5 - *((_QWORD *)this + 12);
  }
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v2 = 0;
    }
    if ( v10 || v2 )
    {
      v11 = *((_DWORD *)this + 25);
      v12 = *((_DWORD *)this + 23);
      v13 = *((_DWORD *)this + 24);
      v14 = *((_DWORD *)this + 22);
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v18) = v14;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v2,
        *(void **)(v15 + 56744),
        5u,
        7u,
        0x7Cu,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
        v18,
        v12,
        v13,
        v11,
        v13 - v14,
        v11 - v12);
    }
    return 0;
  }
  return 1;
}
