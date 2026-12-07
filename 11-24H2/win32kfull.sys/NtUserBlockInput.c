/*
 * XREFs of NtUserBlockInput
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     _BlockInput
 */

BOOL NtUserBlockInput(BOOL BlockInput)
{
  AtomicExecutionCheck *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v6; // rdx
  int v7; // eax
  BOOL v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v2);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v4, v3);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v7 = ::BlockInput(BlockInput, v6);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v8 = v7;
  UserSessionSwitchLeaveCrit(v10, v9);
  return v8;
}
