/*
 * XREFs of NtUserSetProp
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     InternalSetProp
 */

__int64 __fastcall NtUserSetProp(__int64 a1, int a2, __int64 a3)
{
  int v6; // esi
  AtomicExecutionCheck *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx

  v6 = 0;
  EnterSharedCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v7);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v9, v8);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v12 = ValidatePropWindow(a1, 3);
  if ( v12 )
  {
    v6 = InternalSetProp(v12, (unsigned __int16)a2, a3, HIWORD(a2) != 0 ? 2 : 0);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v6;
}
