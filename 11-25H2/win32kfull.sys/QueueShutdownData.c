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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rsi
  char v11; // di
  char v12; // bl
  __int64 v13; // rax
  __int64 v14; // rax

  UserSessionState = (unsigned int *)W32GetUserSessionState(a1, a2);
  if ( *((_QWORD *)UserSessionState + 6373) )
  {
    if ( a1 == *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20296)
      || a1 == 0xFFFF
      || (v9 = ValidateHwndEx(a1, 0LL, 0LL), v10 = v9, v11 = 1, v9)
      && (v8 = *(_QWORD *)(v9 + 40), *(_DWORD *)(v8 + 236) == 1)
      && (*(_BYTE *)(v8 + 232) & 0x40) == 0 )
    {
      v14 = W32GetUserSessionState(v8, v7);
      LODWORD(UserSessionState) = PostEventMessageEx(
                                    *(struct tagTHREADINFO **)(*(_QWORD *)(v14 + 50984) + 16LL),
                                    *(struct tagQ **)(*(_QWORD *)(*(_QWORD *)(v14 + 50984) + 16LL) + 472LL),
                                    0x13u,
                                    *(struct tagWND **)(v14 + 50984),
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
        v11 = 0;
      }
      UserSessionState = &WPP_RECORDER_INITIALIZED;
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        LODWORD(UserSessionState) = WPP_RECORDER_AND_TRACE_SF_q(
                                      WPP_GLOBAL_Control->Logger,
                                      v11,
                                      v12,
                                      *(void **)(v13 + 56744),
                                      4u,
                                      0xBu,
                                      0x1Eu,
                                      (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
                                      v10);
      }
    }
  }
  return (int)UserSessionState;
}
