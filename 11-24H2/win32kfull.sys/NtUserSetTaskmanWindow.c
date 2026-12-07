/*
 * XREFs of NtUserSetTaskmanWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     _SetTaskmanWindow
 */

LOGICAL NtUserSetTaskmanWindow(HWND hwnd)
{
  AtomicExecutionCheck *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  LOGICAL v5; // ebx
  __int64 v6; // rdx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v2);
  v5 = 0;
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v4, v3);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  if ( hwnd )
  {
    v8 = ValidateHwnd((__int64)hwnd);
    if ( !v8 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v8 = 0LL;
  }
  v5 = SetTaskmanWindow(v8, v6);
LABEL_6:
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v9, v6);
  return v5;
}
