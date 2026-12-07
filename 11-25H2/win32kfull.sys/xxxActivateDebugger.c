/*
 * XREFs of xxxActivateDebugger
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

_BOOL8 __fastcall xxxActivateDebugger(char a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // edi
  __int64 UserGdiSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  PEPROCESS ThreadProcess; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  _DWORD v29[10]; // [rsp+20h] [rbp-3D8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-3B0h]
  int v31; // [rsp+50h] [rbp-3A8h]
  HANDLE ProcessId; // [rsp+60h] [rbp-398h]
  HANDLE ThreadId; // [rsp+68h] [rbp-390h]

  memset_0(v29, 0, 0x3B8uLL);
  if ( (a1 & 2) != 0 )
  {
    return 0LL;
  }
  v4 = a1 & 4;
  if ( v4 )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v3, v2);
    if ( !PsGetProcessDebugPort(*(_QWORD *)(UserGdiSessionState + 40)) )
    {
      return 0LL;
    }
    v8 = W32GetUserGdiSessionState(v7, v6);
    ProcessId = PsGetProcessId(*(PEPROCESS *)(v8 + 40));
  }
  else
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v3, v2) + 20064) )
    {
      return 0LL;
    }
    v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20064);
    if ( !*(_QWORD *)(v14 + 120) )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v14, v13);
    ProcessId = PsGetThreadProcessId(**(PETHREAD **)(*(_QWORD *)(UserSessionState + 20064) + 120LL));
    v18 = W32GetUserSessionState(v17, v16);
    ThreadId = PsGetThreadId(**(PETHREAD **)(*(_QWORD *)(v18 + 20064) + 120LL));
    v21 = W32GetUserSessionState(v20, v19);
    ThreadProcess = PsGetThreadProcess(**(PETHREAD **)(*(_QWORD *)(v21 + 20064) + 120LL));
    if ( !PsGetProcessDebugPort((__int64)ThreadProcess) )
    {
      return 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v10, v9) + 58776) )
  {
    v29[1] = 0;
    v30 = 0LL;
    v29[0] = 5242920;
    v31 = 197635;
    UserSessionSwitchLeaveCrit(v24, v23);
    v27 = W32GetUserSessionState(v26, v25);
    LpcRequestPort(*(_QWORD *)(v27 + 58776), (__int64)v29);
    EnterCrit(1LL, 0LL);
  }
  return v4 != 0;
}
