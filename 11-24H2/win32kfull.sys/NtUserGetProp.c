/*
 * XREFs of NtUserGetProp
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     _GetProp
 */

HANDLE NtUserGetProp(HWND WindowHandle, PCWSTR String)
{
  __int64 v2; // rbp
  void *Prop; // rsi
  AtomicExecutionCheck *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  v2 = (unsigned __int16)String;
  EnterSharedCrit(0LL, 1LL);
  Prop = 0LL;
  AtomicExecutionCheck::EnforceConsistency(v5);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v7, v6);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v9 = ValidatePropWindow((__int64)WindowHandle, 0);
  if ( v9 )
  {
    Prop = (void *)GetProp(v9, v2, 0);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v11, v10);
  return Prop;
}
