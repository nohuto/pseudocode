/*
 * XREFs of QueueShutdownData
 * Callers:
 *     ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 *     NtUserShutdownBlockReasonCreate
 *     xxxSetInformationThread
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall QueueShutdownData(__int64 a1, unsigned __int64 a2)
{
  unsigned int *UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  char v9; // di
  char v10; // bl
  __int64 v11; // rax
  __int64 v12; // rax

  UserSessionState = (unsigned int *)W32GetUserSessionState(a1);
  if ( *((_QWORD *)UserSessionState + 6373) )
  {
    if ( a1 == *(_QWORD *)(W32GetUserSessionState(v5) + 20296)
      || a1 == 0xFFFF
      || (v7 = ValidateHwndEx(a1, 0LL, 0LL), v8 = v7, v9 = 1, v7)
      && (v6 = *(_QWORD *)(v7 + 40), *(_DWORD *)(v6 + 236) == 1)
      && (*(_BYTE *)(v6 + 232) & 0x40) == 0 )
    {
      v12 = W32GetUserSessionState(v6);
      LODWORD(UserSessionState) = PostEventMessageEx(
                                    *(struct tagTHREADINFO **)(*(_QWORD *)(v12 + 50984) + 16LL),
                                    *(struct tagQ **)(*(_QWORD *)(*(_QWORD *)(v12 + 50984) + 16LL) + 472LL),
                                    0x13u,
                                    *(struct tagWND **)(v12 + 50984),
                                    0x4Au,
                                    a2,
                                    a1,
                                    0LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      UserSessionState = &WPP_RECORDER_INITIALIZED;
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(UserSessionState) = WPP_RECORDER_AND_TRACE_SF_q(
                                      WPP_GLOBAL_Control->Logger,
                                      v9,
                                      v10,
                                      *(void **)(v11 + 56744),
                                      4u,
                                      0xBu,
                                      0x1Eu,
                                      (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
                                      v8);
      }
    }
  }
  return (int)UserSessionState;
}
