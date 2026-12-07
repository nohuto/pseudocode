/*
 * XREFs of NtUserGetWindowProcessHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowProcessHandle@@YAPEAXPEAUtagWND@@PEBUtagTHREADINFO@@K@Z
 */

HANDLE NtUserGetWindowProcessHandle(HWND WindowHandle, ACCESS_MASK DesiredAccess)
{
  const struct tagTHREADINFO *v4; // rbx
  struct tagWND *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HANDLE WindowProcessHandle; // rdi

  v4 = (const struct tagTHREADINFO *)EnterSharedCrit(0LL, 1LL);
  v5 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  WindowProcessHandle = 0LL;
  if ( v5 )
  {
    WindowProcessHandle = GetWindowProcessHandle(v5, v4, DesiredAccess);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return WindowProcessHandle;
}
