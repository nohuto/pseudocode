/*
 * XREFs of NtUserShellRegisterHotKey
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     IsShellProcess
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserShellRegisterHotKey(__int64 a1, int a2, int a3, unsigned int a4, HWND a5)
{
  __int64 v9; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO **v12; // rdi
  unsigned __int8 v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  char v18; // bl
  char v19; // di
  __int64 UserSessionState; // rax
  int v21; // ecx
  _BYTE v22[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v23; // [rsp+48h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v23 = 0LL;
  v22[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v22);
  if ( (a3 & 0xFFFF9FF0) != 0 )
  {
    UserSetLastError(1004);
    goto LABEL_13;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( (unsigned int)IsShellProcess(CurrentProcessWin32Process) )
  {
    if ( a1 )
    {
      v12 = (struct tagTHREADINFO **)ValidateHwnd(a1);
      if ( !v12 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      v12 = 0LL;
    }
    if ( !a5 || ValidateHwnd((__int64)a5) )
    {
      v13 = _RegisterHotKey(v12, 0LL, a2, a3 | 0x80, a4, a5);
      v16 = v13;
      if ( v13 )
      {
        goto LABEL_9;
      }
      v21 = 5023;
      goto LABEL_28;
    }
LABEL_13:
    v16 = 0LL;
    goto LABEL_9;
  }
  v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      *(void **)(UserSessionState + 56744),
      3u,
      0x14u,
      0x5Eu,
      (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
  }
  v21 = 5;
LABEL_28:
  v16 = 0LL;
  UserSetLastError(v21);
LABEL_9:
  if ( v22[0] )
  {
    v15 = v23;
    --*(_DWORD *)(v23 + 28);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v16;
}
