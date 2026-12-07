/*
 * XREFs of NtUserRegisterDManipHook
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     _RegisterDManipHook
 */

__int64 NtUserRegisterDManipHook()
{
  AtomicExecutionCheck *v0; // rcx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v0);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v2, v1);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v4 = RegisterDManipHook();
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v5 = v4;
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
