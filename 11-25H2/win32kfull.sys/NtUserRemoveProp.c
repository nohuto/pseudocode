/*
 * XREFs of NtUserRemoveProp
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     InternalRemoveProp
 */

__int64 __fastcall NtUserRemoveProp(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v2 = a2;
  v4 = 0LL;
  EnterSharedCrit(0LL, 0LL);
  v10 = 0LL;
  v9[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v9);
  v5 = ValidatePropWindow(a1, 3);
  if ( v5 )
  {
    v4 = InternalRemoveProp(v5, v2, 0);
  }
  if ( v9[0] )
  {
    v7 = v10;
    --*(_DWORD *)(v10 + 28);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
