/*
 * XREFs of NtUserSetProp
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     InternalSetProp
 */

__int64 __fastcall NtUserSetProp(__int64 a1, int a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  v6 = 0;
  EnterSharedCrit(0LL, 0LL);
  v11 = 0LL;
  v10[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v10);
  v8 = ValidatePropWindow(a1, 3);
  if ( v8 )
  {
    v6 = InternalSetProp(v8, (unsigned __int16)a2, a3, HIWORD(a2) != 0 ? 2 : 0);
  }
  if ( v10[0] )
  {
    v8 = v11;
    --*(_DWORD *)(v11 + 28);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}
