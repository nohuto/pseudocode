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
  CHECKPOINT *Prop; // rsi
  char v8; // di
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  CMonitorTopology *v13[4]; // [rsp+40h] [rbp-58h] BYREF
  struct tagRECT v14; // [rsp+60h] [rbp-38h] BYREF

  UserSessionState = W32GetUserSessionState(this);
  v6 = 1;
  Prop = (CHECKPOINT *)GetProp((__int64)this, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
  if ( Prop
    || (v14 = 0LL,
        GetRect((const struct tagWND *)this, (__int64)&v14, 66),
        (Prop = CHECKPOINT::Restore((struct tagWND *)this, &v14)) != 0LL) )
  {
    CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v13);
    anonymous_namespace_::xxxMigrateWindowCheckpoint(this, Prop, (__int64)a2, v13[0], 0LL, 0LL, 0, 0LL);
    if ( v13[0] )
    {
      v12 = PtiCurrent(v11, v10);
      *((CMonitorTopology **)v12 + 48) = v13[1];
      if ( v13[0] )
      {
        CMonitorTopology::Release(v13[0]);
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
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v8,
        *(void **)(v9 + 56744),
        2u,
        4u,
        0x2Du,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
  }
}
