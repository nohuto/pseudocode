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
        __int64 a2,
        int a3,
        char a4,
        CDwmWindowNotifyBatch *a5,
        __int64 a6)
{
  struct tagTHREADINFO *v7; // rax
  char v8; // si
  char v9; // bl
  __int64 v10; // rax
  unsigned int v11; // r14d
  char v12; // si
  char v13; // r15
  char v14; // r14
  __int64 UserSessionState; // rax
  char v16; // r15
  char v17; // bp
  int v18; // ebx
  void *v19; // r9
  const char *v20; // rax
  int v22; // [rsp+98h] [rbp+10h]

  v22 = a2;
  v7 = PtiCurrent((__int64)a1, a2);
  if ( *(_QWORD *)(*((_QWORD *)v7 + 62) + 5472LL) )
  {
    v11 = 0;
    if ( !a6 )
    {
      goto LABEL_41;
    }
    v12 = 1;
    v11 = *(_DWORD *)(a6 + 24);
    if ( (*(_DWORD *)a6 & 1) != 0 )
    {
      CDwmWindowNotifyBatch::OnExternalSystemOperation(a5);
    }
    if ( (*(_DWORD *)a6 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v13 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v14 = 0;
      }
      if ( v13 || v14 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(UserSessionState + 56744),
          5u,
          4u,
          0x52u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      v11 = *(_DWORD *)(a6 + 24);
      ShellWindowPos::NotifyPosAndStateApplied(a1, *(_DWORD *)(a6 + 20), (_OWORD *)(a6 + 4), v11);
    }
    if ( (*(_DWORD *)a6 & 8) != 0 )
    {
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v17 = 0;
      }
      if ( v16 || v17 )
      {
        v18 = *(_DWORD *)(a6 + 28);
        v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        v20 = "AWSR_CANCELED";
        if ( v18 != 1 )
        {
          v20 = "AWSR_SIZED";
        }
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          v19,
          5u,
          4u,
          0x53u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v20);
      }
      NotifyShell::WindowSizingCompleted((__int64 *)a1, *(_DWORD *)(a6 + 24), *(_DWORD *)(a6 + 28));
    }
    if ( !*(_DWORD *)(a6 + 24) )
    {
LABEL_41:
      v12 = 0;
    }
    LOBYTE(v7) = AdvancedWindowPos::SendShellArrangementCompletionNotification(a1, v22, a3, a4, v11, v12);
    if ( a6 )
    {
      LODWORD(v7) = *(_DWORD *)a6;
      if ( (*(_DWORD *)a6 & 4) != 0 )
      {
        LOBYTE(v7) = NotifyShell::DragSizeInfo(a1, *(_DWORD *)(a6 + 32), 0);
      }
    }
  }
  else
  {
    v8 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      LODWORD(v7) = WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v7 & 8) != 0 && WPP_GLOBAL_Control->Level >= 3u )
      {
        v8 = 1;
      }
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LOBYTE(v7) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v8,
                     v9,
                     *(void **)(v10 + 56744),
                     3u,
                     4u,
                     0x51u,
                     (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
  }
  return (char)v7;
}
