/*
 * XREFs of NtUserRegisterUserApiHook
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     _RegisterUserApiHook
 */

__int64 __fastcall NtUserRegisterUserApiHook(__int64 a1, ULONG64 a2, ULONG64 a3, ULONG64 a4)
{
  AtomicExecutionCheck *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v8);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v10, v9);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v12 = RegisterUserApiHook(a1, a2, a3, a4);
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v13 = v12;
  UserSessionSwitchLeaveCrit(v15, v14);
  return v13;
}
