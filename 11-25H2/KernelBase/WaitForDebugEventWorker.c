/*
 * XREFs of WaitForDebugEventWorker @ 0x180100808
 * Callers:
 *     WaitForDebugEvent @ 0x18010F720 (WaitForDebugEvent.c)
 *     WaitForDebugEventEx @ 0x180114C30 (WaitForDebugEventEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     MarkThreadHandle @ 0x18010A890 (MarkThreadHandle.c)
 *     SaveThreadHandle @ 0x180115554 (SaveThreadHandle.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     SaveProcessHandle @ 0x18018BBD8 (SaveProcessHandle.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall WaitForDebugEventWorker(LPDEBUG_EVENT DebugEvent, unsigned int a2, char a3)
{
  __int64 v4; // rdi
  LARGE_INTEGER v6; // rcx
  LARGE_INTEGER *p_TimeOut; // rdi
  NTSTATUS v8; // eax
  _BYTE *i; // rcx
  HANDLE hThread; // r8
  LARGE_INTEGER TimeOut; // [rsp+20h] [rbp-E8h] BYREF
  _DBGUI_WAIT_STATE_CHANGE DbgUiWaitStateCange; // [rsp+30h] [rbp-D8h] BYREF

  v4 = a2;
  *((_DWORD *)&DbgUiWaitStateCange.NewState + 1) = 0;
  memset_0(&DbgUiWaitStateCange, 0, 0xB4uLL);
  TimeOut.QuadPart = 0LL;
  if ( (_DWORD)v4 == -1 )
  {
    p_TimeOut = 0LL;
  }
  else
  {
    v6.QuadPart = -10000 * v4;
    p_TimeOut = &TimeOut;
    TimeOut = v6;
  }
  do
  {
    do
      v8 = DbgUiWaitStateChange(&DbgUiWaitStateCange, p_TimeOut);
    while ( v8 == 257 );
  }
  while ( v8 == 192 );
  if ( v8 < 0 )
    goto LABEL_12;
  if ( v8 == 258 )
  {
    RtlSetLastWin32Error(0x79u);
    return 0LL;
  }
  v8 = a3
     ? DbgUiConvertStateChangeStructureEx(&DbgUiWaitStateCange, DebugEvent)
     : DbgUiConvertStateChangeStructure(&DbgUiWaitStateCange, DebugEvent);
  if ( v8 < 0 )
  {
LABEL_12:
    BaseSetLastNTError(v8);
    return 0LL;
  }
  if ( DebugEvent->dwDebugEventCode != 1 )
  {
    if ( DebugEvent->dwDebugEventCode == 2 )
    {
      hThread = DebugEvent->u.CreateThread.hThread;
    }
    else
    {
      if ( DebugEvent->dwDebugEventCode != 3 )
      {
        if ( DebugEvent->dwDebugEventCode == 4 )
        {
          MarkThreadHandle(DebugEvent->dwThreadId);
        }
        else if ( DebugEvent->dwDebugEventCode == 5 )
        {
          MarkThreadHandle(DebugEvent->dwThreadId);
          for ( i = NtCurrentTeb()->DbgSsReserved[0]; i; i = *(_BYTE **)i )
          {
            if ( *((_DWORD *)i + 6) == DebugEvent->dwProcessId && !*((_DWORD *)i + 7) )
            {
              i[32] = 1;
              return 1LL;
            }
          }
        }
        else if ( DebugEvent->dwDebugEventCode != 6
               && DebugEvent->dwDebugEventCode != 7
               && DebugEvent->dwDebugEventCode - 8 >= 2 )
        {
          return 0LL;
        }
        return 1LL;
      }
      SaveProcessHandle(DebugEvent->dwProcessId, DebugEvent->u.Exception.ExceptionRecord.ExceptionRecord);
      hThread = DebugEvent->u.Exception.ExceptionRecord.ExceptionAddress;
    }
    SaveThreadHandle(DebugEvent->dwProcessId, DebugEvent->dwThreadId, hThread);
  }
  return 1LL;
}
