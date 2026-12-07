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
  __int64 v4; // rdx
  char v5; // bp
  void *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  char v9; // di
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  char v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax

  v5 = 1;
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    return 0LL;
  }
  v6 = CHECKPOINT::Get(a1, v4);
  if ( !v6 )
  {
    v6 = DesktopAlloc(*((_QWORD *)a1 + 3), 0x3Cu, 1952674645LL);
    if ( !v6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v10 = *(_QWORD *)a1;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v9,
          *(void **)(UserSessionState + 56744),
          2u,
          4u,
          0xAu,
          &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids,
          v10);
      }
      return 0LL;
    }
    v13 = W32GetUserSessionState(v8, v7);
    if ( !(unsigned int)InternalSetProp((__int64)a1, *(unsigned __int16 *)(v13 + 42534), (__int64)v6, 9u) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v5 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(_QWORD *)a1;
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v15,
          *(void **)(v17 + 56744),
          2u,
          4u,
          0xBu,
          &WPP_b6344e787f9c38fd67b335c61b846d12_Traceguids,
          v16);
      }
      RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, v6);
      return 0LL;
    }
    CHECKPOINT::Init((CHECKPOINT *)v6, a1, a2);
  }
  CHECKPOINT::Update((CHECKPOINT *)v6, a1, a2);
  return (struct CHECKPOINT *)v6;
}
