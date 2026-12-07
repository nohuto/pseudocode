/*
 * XREFs of NtUserGetKeyboardLayout
 * Callers:
 *     <none>
 * Callees:
 *     _GetKeyboardLayout
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetKeyboardLayout(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 KeyboardLayout; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  EnterSharedCrit(0LL, 1LL, a3);
  KeyboardLayout = GetKeyboardLayout(a1, v4, v5, v6);
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return KeyboardLayout;
}
