/*
 * XREFs of NtUserHungWindowFromGhostWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 */

HWND NtUserHungWindowFromGhostWindow(HWND WindowHandle)
{
  const struct tagWND *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  HWND v5; // rbx
  HWND *v7; // rax

  EnterSharedCrit(0LL, 1LL);
  v2 = (const struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  v5 = 0LL;
  if ( v2 )
  {
    v7 = (HWND *)_HungWindowFromGhostWindow(v2);
    if ( v7 )
    {
      v5 = *v7;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
