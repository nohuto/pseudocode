/*
 * XREFs of ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callers:
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?SendShellArrangementCompletionNotification@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NK2@Z
 *     ?xxxMinimizeWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?GetWindowTrackState@ShellWindowManagement@@YA?AW4TRACKED_WINDOW_STATE@@PEBUtagWND@@_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

bool __fastcall NotifyShell::ArrangementCompleted(const struct tagWND *a1, __int64 a2, int a3)
{
  unsigned __int16 v3; // si
  char v6; // bp
  __int64 v7; // rcx
  char v8; // r14
  const char *v9; // rdi
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  unsigned __int16 WindowTrackState; // di
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx

  v3 = a3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = 2LL;
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a3 == 1 )
    {
      v9 = "ACR_ARRANGED";
    }
    else
    {
      v9 = "ACR_DISARRANGED";
      if ( a3 != 2 )
      {
        v9 = "ACR_NONE";
      }
    }
    v10 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(2LL);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v6,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0x16u,
      (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids,
      v10,
      v9);
    v7 = 2LL;
  }
  WindowTrackState = 0;
  if ( v3 == 2 )
  {
    WindowTrackState = ShellWindowManagement::GetWindowTrackState(a1, 1);
  }
  v13 = 0;
  if ( *((_QWORD *)PtiCurrent(v7, a2) + 90) )
  {
    v13 = *((_DWORD *)PtiCurrent(v15, v14) + 348) & 0x1F;
  }
  return anonymous_namespace_::NotifyShellSimplePayload(
           *(_QWORD *)a1,
           2,
           v3 | ((WindowTrackState | (16 * v13)) << 16),
           a2,
           0);
}
