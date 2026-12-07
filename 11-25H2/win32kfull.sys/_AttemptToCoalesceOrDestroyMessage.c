/*
 * XREFs of ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     DelegateReleasePointerMessage
 *     DelQEntry
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall _AttemptToCoalesceOrDestroyMessage(struct tagTHREADINFO *a1, struct tagQMSG *a2)
{
  __int64 v4; // rdx
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // rbp
  struct tagQMSG *v8; // r14
  char v9; // bl
  __int64 UserSessionState; // rax

  v5 = 1;
  if ( !IsPointerInputMessage(*((_DWORD *)a2 + 6)) || !(unsigned int)DelegateReleasePointerMessage((__int64)a1, v4) )
  {
    CleanEventMessage(a2);
    DelQEntry(*((_QWORD *)a1 + 59) + 40LL, (__int64)a2, 1);
  }
  v7 = *((_QWORD *)a1 + 59);
  v8 = *(struct tagQMSG **)(v7 + 104);
  if ( v8 == a2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v9 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( v9 || v5 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v9,
        v5,
        *(void **)(UserSessionState + 56744),
        5u,
        0x12u,
        0xFu,
        (GUID *)&WPP_242f804777a53de10312d921ed16f97f_Traceguids,
        v7,
        v8);
    }
    *(_QWORD *)(*((_QWORD *)a1 + 59) + 104LL) = 0LL;
  }
}
