/*
 * XREFs of _UnregisterUserApiHook
 * Callers:
 *     NtUserUnregisterUserApiHook
 * Callees:
 *     RemoveHmodDependency
 *     UserSetLastError
 */

__int64 __fastcall UnregisterUserApiHook(__int64 a1)
{
  __int64 UserSessionState; // rbx
  __int64 v2; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v4; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
  if ( CurrentProcessWin32Process )
  {
    v4 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( CurrentProcessWin32Process == *(_QWORD *)(UserSessionState + 51720) )
  {
    *(_QWORD *)(UserSessionState + 51720) = 0LL;
    if ( *(int *)(W32GetUserSessionState(v4) + 51728) >= 0 )
    {
      v7 = W32GetUserSessionState(v6);
      RemoveHmodDependency(*(_DWORD *)(v7 + 51728));
      *(_DWORD *)(W32GetUserSessionState(v8) + 51728) = -1;
      v10 = W32GetUserSessionState(v9);
      RemoveHmodDependency(*(_DWORD *)(v10 + 52252));
      *(_DWORD *)(W32GetUserSessionState(v11) + 52252) = -1;
    }
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v6) + 21056), 0xFFFFFFEF);
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
