/*
 * XREFs of NtUserShellRegisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     IsShellProcess
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserShellRegisterHotKey(struct tagTHREADINFO **a1, int a2, int a3, unsigned int a4, HWND a5)
{
  AtomicExecutionCheck *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // bl
  __int64 v13; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  __int64 CurrentProcessWin32Process; // rax
  unsigned __int8 v16; // al
  __int64 v17; // rbx
  char v19; // di
  __int64 UserSessionState; // rax
  int v21; // ecx

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v9);
  v12 = 1;
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v11, v10);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( (a3 & 0xFFFF9FF0) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_10;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( !(unsigned int)IsShellProcess(CurrentProcessWin32Process) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v12 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v19,
        *(void **)(UserSessionState + 56744),
        3u,
        0x14u,
        0x5Eu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    v21 = 5;
    goto LABEL_24;
  }
  if ( a1 && (a1 = (struct tagTHREADINFO **)ValidateHwnd((__int64)a1)) == 0LL || a5 && !ValidateHwnd((__int64)a5) )
  {
LABEL_10:
    v17 = 0LL;
    goto LABEL_8;
  }
  v16 = _RegisterHotKey(a1, 0LL, a2, a3 | 0x80, a4, a5);
  v17 = v16;
  if ( !v16 )
  {
    v21 = 5023;
LABEL_24:
    v17 = 0LL;
    UserSetLastError(v21);
  }
LABEL_8:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit();
  return v17;
}
