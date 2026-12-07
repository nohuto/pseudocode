/*
 * XREFs of NtUserRemoveProp
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     InternalRemoveProp
 */

__int64 __fastcall NtUserRemoveProp(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi
  AtomicExecutionCheck *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  v2 = a2;
  v4 = 0LL;
  EnterSharedCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v5);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v9 = ValidatePropWindow(a1, 3);
  if ( v9 )
  {
    v4 = InternalRemoveProp(v9, v2, 0);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v4;
}
