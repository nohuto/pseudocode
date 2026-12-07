/*
 * XREFs of ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 * Callers:
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ?Init@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?Update@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     xxxMetricsRecalc
 *     xxxSetInternalWindowPos
 *     xxxSetWindowPlacement
 * Callees:
 *     ?SendNormalToDwm@CHECKPOINT@@QEAAXPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 */

void __fastcall CHECKPOINT::SetNormalRect(
        CHECKPOINT *this,
        const struct tagWND *a2,
        const struct tagRECT *a3,
        __int16 a4)
{
  __int64 v5; // r9
  char v6; // r12
  char v7; // r13
  __int64 UserSessionState; // rax
  __int64 v9; // [rsp+20h] [rbp-88h]
  struct tagWND *v10; // [rsp+B8h] [rbp+10h]

  v10 = a2;
  *((_WORD *)this + 26) = a4;
  v5 = *(_QWORD *)((char *)this + 20) - *(_QWORD *)&a3->left;
  if ( !v5 )
  {
    v5 = *(_QWORD *)((char *)this + 28) - *(_QWORD *)&a3->right;
  }
  if ( v5 )
  {
    *(struct tagRECT *)((char *)this + 20) = *a3;
    v6 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v7 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v7 || v6 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_qdddddd(
        WPP_GLOBAL_Control->Logger,
        v7,
        v6,
        *(void **)(UserSessionState + 56744),
        v9,
        4u,
        0xCu,
        &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids);
      a2 = v10;
    }
    CHECKPOINT::SendNormalToDwm(this, a2);
  }
}
