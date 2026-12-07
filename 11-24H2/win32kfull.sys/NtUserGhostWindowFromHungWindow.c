/*
 * XREFs of NtUserGhostWindowFromHungWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 */

HWND NtUserGhostWindowFromHungWindow(HWND WindowHandle)
{
  const struct tagWND *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  HWND v5; // rbx
  HWND *v6; // rax

  EnterSharedCrit(0LL, 1LL);
  v2 = (const struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  v5 = 0LL;
  if ( v2 )
  {
    v6 = (HWND *)_GhostWindowFromHungWindow(v2);
    if ( v6 )
    {
      v5 = *v6;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
