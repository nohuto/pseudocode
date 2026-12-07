/*
 * XREFs of ?ValidatePropWindow@@YAPEAUtagWND@@PEAUHWND__@@W4ValidatePropWindowKind@@@Z
 * Callers:
 *     NtUserGetProp
 *     NtUserGetProp2
 *     NtUserRemoveProp
 *     NtUserSetProp
 *     NtUserSetProp2
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidatePropWindow(__int64 a1, char a2)
{
  return ValidateHwndEx(a1, 1LL, a2 & 1);
}
