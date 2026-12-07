/*
 * XREFs of ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 * Callers:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callees:
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _GetProp
 *     GetRect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall AdvancedWindowPos::xxxMigrateCheckpoint(struct tagRECT *this, struct tagWND *a2, struct tagMONITOR *a3)
{
  __int64 UserSessionState; // rax
  char v6; // bl
  __int64 v7; // rdx
  CHECKPOINT *Prop; // rsi
  char v9; // di
  __int64 v10; // rax
  CMonitorTopology *v11[4]; // [rsp+40h] [rbp-58h] BYREF
  struct tagRECT v12; // [rsp+60h] [rbp-38h] BYREF

  UserSessionState = W32GetUserSessionState(this, a2);
  v6 = 1;
  Prop = (CHECKPOINT *)GetProp((__int64)this, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
  if ( Prop
    || (v12 = 0LL,
        GetRect((const struct tagWND *)this, (__int64)&v12, 66),
        (Prop = CHECKPOINT::Restore((struct tagWND *)this, &v12)) != 0LL) )
  {
    CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
      (CThreadLockedCurrentMonitorTopologyPtr *)v11,
      v7);
    anonymous_namespace_::xxxMigrateWindowCheckpoint(this, Prop, (__int64)a2, v11[0], 0LL, 0LL, 0, 0LL);
    if ( v11[0] )
    {
      *((CMonitorTopology **)PtiCurrent() + 48) = v11[1];
      if ( v11[0] )
      {
        CMonitorTopology::Release(v11[0]);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v9,
        *(void **)(v10 + 56744),
        2u,
        4u,
        0x2Du,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
  }
}
