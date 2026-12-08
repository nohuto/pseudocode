/*
 * XREFs of ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 * Callers:
 *     ?_CopyWindowCheckpoint@@YA_NPEAUtagWND@@0@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxModifyActionForArrangement@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     UpdateCheckpoint
 * Callees:
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?Init@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?Update@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     DesktopAlloc
 *     InternalSetProp
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct CHECKPOINT *__fastcall CHECKPOINT::Restore(struct tagWND *a1, const struct tagRECT *a2)
{
  char v4; // bp
  void *v5; // rdi
  __int64 v6; // rcx
  char v7; // di
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  __int64 v11; // rax
  char v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rax

  v4 = 1;
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    return 0LL;
  }
  v5 = CHECKPOINT::Get(a1);
  if ( !v5 )
  {
    v5 = DesktopAlloc(*((_QWORD *)a1 + 3), 0x3Cu, 1952674645LL);
    if ( !v5 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v8 = *(_QWORD *)a1;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          v7,
          *(void **)(UserSessionState + 56744),
          2u,
          4u,
          0xAu,
          &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids,
          v8);
      }
      return 0LL;
    }
    v11 = W32GetUserSessionState(v6);
    if ( !(unsigned int)InternalSetProp((__int64)a1, *(unsigned __int16 *)(v11 + 42534), (__int64)v5, 9u) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *(_QWORD *)a1;
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v4,
          v12,
          *(void **)(v14 + 56744),
          2u,
          4u,
          0xBu,
          &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids,
          v13);
      }
      RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, v5);
      return 0LL;
    }
    CHECKPOINT::Init((CHECKPOINT *)v5, a1, a2);
  }
  CHECKPOINT::Update((CHECKPOINT *)v5, a1, a2);
  return (struct CHECKPOINT *)v5;
}
