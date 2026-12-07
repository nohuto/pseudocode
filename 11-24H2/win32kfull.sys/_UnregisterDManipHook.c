/*
 * XREFs of _UnregisterDManipHook
 * Callers:
 *     <none>
 * Callees:
 *     RemoveHmodDependency
 *     UserSetLastError
 */

__int64 __fastcall UnregisterDManipHook(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rcx

  v1 = W32GetUserSessionState(a1) + 51696;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( CurrentProcessWin32Process == *(_QWORD *)v1 )
  {
    *(_QWORD *)v1 = 0LL;
    v5 = *(unsigned int *)(v1 + 1080);
    if ( (int)v5 >= 0 )
    {
      RemoveHmodDependency(v5);
      *(_DWORD *)(v1 + 1080) = -1;
    }
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v5) + 21056), 0xFFFFFFEF);
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
