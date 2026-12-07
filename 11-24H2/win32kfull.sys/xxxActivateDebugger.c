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
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  PEPROCESS ThreadProcess; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  _DWORD v23[10]; // [rsp+20h] [rbp-3D8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-3B0h]
  int v25; // [rsp+50h] [rbp-3A8h]
  HANDLE ProcessId; // [rsp+60h] [rbp-398h]
  HANDLE ThreadId; // [rsp+68h] [rbp-390h]

  memset_0(v23, 0, 0x3B8uLL);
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
    if ( !*(_QWORD *)(W32GetUserSessionState(v3) + 20064) )
    {
      return 0LL;
    }
    v11 = *(_QWORD *)(W32GetUserSessionState(v10) + 20064);
    if ( !*(_QWORD *)(v11 + 120) )
    {
      return 0LL;
    }
    UserSessionState = W32GetUserSessionState(v11);
    ProcessId = PsGetThreadProcessId(**(PETHREAD **)(*(_QWORD *)(UserSessionState + 20064) + 120LL));
    v14 = W32GetUserSessionState(v13);
    ThreadId = PsGetThreadId(**(PETHREAD **)(*(_QWORD *)(v14 + 20064) + 120LL));
    v16 = W32GetUserSessionState(v15);
    ThreadProcess = PsGetThreadProcess(**(PETHREAD **)(*(_QWORD *)(v16 + 20064) + 120LL));
    if ( !PsGetProcessDebugPort((__int64)ThreadProcess) )
    {
      return 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v9) + 58776) )
  {
    v23[1] = 0;
    v24 = 0LL;
    v23[0] = 5242920;
    v25 = 197635;
    UserSessionSwitchLeaveCrit(v19, v18);
    v21 = W32GetUserSessionState(v20);
    LpcRequestPort(*(_QWORD *)(v21 + 58776), (__int64)v23);
    EnterCrit(1LL, 0LL);
  }
  return v4 != 0;
}
