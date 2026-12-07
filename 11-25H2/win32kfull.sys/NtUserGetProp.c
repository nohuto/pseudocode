/*
 * XREFs of NtUserGetProp
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 *     _GetProp
 */

HANDLE NtUserGetProp(HWND WindowHandle, PCWSTR String)
{
  __int64 v2; // rsi
  void *Prop; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v2 = (unsigned __int16)String;
  EnterSharedCrit(0LL, 1LL);
  Prop = 0LL;
  v10 = 0LL;
  v9[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v9);
  v5 = ValidatePropWindow((__int64)WindowHandle, 0);
  if ( v5 )
  {
    Prop = (void *)GetProp(v5, v2, 0);
  }
  if ( v9[0] )
  {
    v7 = v10;
    --*(_DWORD *)(v10 + 28);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return Prop;
}
