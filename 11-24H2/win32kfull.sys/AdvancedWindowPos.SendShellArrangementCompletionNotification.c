/*
 * XREFs of ?SendShellArrangementCompletionNotification@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NK2@Z
 * Callers:
 *     ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall AdvancedWindowPos::SendShellArrangementCompletionNotification(
        const struct tagWND *a1,
        int a2,
        int a3,
        char a4,
        unsigned int a5,
        char a6)
{
  struct tagTHREADINFO *v6; // rax
  char v8; // bp
  char v9; // si
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // di
  char v15; // si
  __int64 v16; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v6 = (struct tagTHREADINFO *)&retaddr;
  if ( a2 == 3 )
  {
    if ( a3 != 3 || a4 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v8 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v9 = 0;
      }
      if ( v8 || v9 )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 56744),
          5u,
          4u,
          0x4Fu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
      }
      LOBYTE(v6) = NotifyShell::ArrangementCompleted(a1, a5, 1);
      if ( a6 )
      {
        v6 = PtiCurrent(v12, v11);
        v13 = *(_QWORD *)(*((_QWORD *)v6 + 62) + 5472LL);
        if ( v13 )
        {
          LOBYTE(v6) = LastWokenThread::Set(*(_QWORD *)(v13 + 16), 1LL, 0LL);
        }
      }
    }
  }
  else if ( a3 == 3 )
  {
    v14 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v14 = 0;
    }
    if ( v15 || v14 )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v14,
        *(void **)(v16 + 56744),
        5u,
        4u,
        0x50u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    LOBYTE(v6) = NotifyShell::ArrangementCompleted(a1, a5, 2);
  }
  return (char)v6;
}
