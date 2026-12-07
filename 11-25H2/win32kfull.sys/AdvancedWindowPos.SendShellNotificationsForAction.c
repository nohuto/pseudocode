/*
 * XREFs of ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 * Callers:
 *     ?CompleteDroppedSystemOperation@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUSystemOperationData@1@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?OnExternalSystemOperation@CDwmWindowNotifyBatch@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SendShellArrangementCompletionNotification@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NK2@Z
 *     ?WindowSizingCompleted@NotifyShell@@YAXPEAUtagWND@@KW4ARRANGED_WINDOW_SIZE_RESULT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall AdvancedWindowPos::SendShellNotificationsForAction(
        const struct tagWND *a1,
        unsigned int a2,
        int a3,
        char a4,
        CDwmWindowNotifyBatch *a5,
        __int64 a6)
{
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  char v9; // si
  char v10; // bl
  __int64 v11; // rax
  unsigned int v12; // r14d
  char v13; // si
  char v14; // r15
  char v15; // r14
  __int64 UserSessionState; // rax
  char v17; // r15
  char v18; // bp
  int v19; // ebx
  void *v20; // r9
  const char *v21; // rax

  v7 = PtiCurrent();
  v8 = 0LL;
  if ( *(_QWORD *)(*((_QWORD *)v7 + 62) + 5472LL) )
  {
    v12 = 0;
    if ( !a6 )
    {
      goto LABEL_41;
    }
    v13 = 1;
    v12 = *(_DWORD *)(a6 + 24);
    if ( (*(_DWORD *)a6 & 1) != 0 )
    {
      CDwmWindowNotifyBatch::OnExternalSystemOperation(a5);
      v8 = 0LL;
    }
    if ( (*(_DWORD *)a6 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v14 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v15 = 0;
      }
      if ( v14 || v15 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(UserSessionState + 56744),
          5u,
          4u,
          0x52u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      v12 = *(_DWORD *)(a6 + 24);
      ShellWindowPos::NotifyPosAndStateApplied(a1, *(_DWORD *)(a6 + 20), (_OWORD *)(a6 + 4), v12);
    }
    if ( (*(_DWORD *)a6 & 8) != 0 )
    {
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v18 = 0;
      }
      if ( v17 || v18 )
      {
        v19 = *(_DWORD *)(a6 + 28);
        v20 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8) + 56744);
        v21 = "AWSR_CANCELED";
        if ( v19 != 1 )
        {
          v21 = "AWSR_SIZED";
        }
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          v20,
          5u,
          4u,
          0x53u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
          v21);
      }
      NotifyShell::WindowSizingCompleted((__int64 *)a1, *(_DWORD *)(a6 + 24), *(_DWORD *)(a6 + 28));
    }
    if ( !*(_DWORD *)(a6 + 24) )
    {
LABEL_41:
      v13 = 0;
    }
    LOBYTE(v7) = AdvancedWindowPos::SendShellArrangementCompletionNotification(a1, a2, a3, a4, v12, v13);
    if ( a6 )
    {
      LODWORD(v7) = *(_DWORD *)a6;
      if ( (*(_DWORD *)a6 & 4) != 0 )
      {
        LOBYTE(v7) = NotifyShell::DragSizeInfo(a1, *(unsigned int *)(a6 + 32), 0);
      }
    }
  }
  else
  {
    v9 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      LODWORD(v7) = WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v7 & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
      {
        v9 = 1;
      }
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      LOBYTE(v7) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v9,
                     v10,
                     *(void **)(v11 + 56744),
                     3u,
                     4u,
                     0x51u,
                     (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
  }
  return (char)v7;
}
