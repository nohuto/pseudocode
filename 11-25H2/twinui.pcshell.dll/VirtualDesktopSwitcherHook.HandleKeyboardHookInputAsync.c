/*
 * XREFs of ?HandleKeyboardHookInputAsync@VirtualDesktopSwitcherHook@@CA?AUfire_and_forget@winrt@@G@Z
 * Callers:
 *     ?VirtualDesktopSwitcherHostHookProc@VirtualDesktopSwitcherHook@@CA_JH_K_J@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync$_InitCoro$2
 */

char __fastcall VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync(__int16 a1)
{
  void *v1; // rax
  __int16 v3; // [rsp+80h] [rbp+8h] BYREF
  char v4; // [rsp+88h] [rbp+10h] BYREF
  int v5; // [rsp+90h] [rbp+18h] BYREF

  v3 = a1;
  v1 = operator new(80LL);
  v5 = 0;
  VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync__InitCoro_2(&v4, &v5, (unsigned __int64)v1, &v3);
  return v4;
}
