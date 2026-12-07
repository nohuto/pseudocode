/*
 * XREFs of NtUserDestroyWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     xxxDestroyWindow
 */

BOOL NtUserDestroyWindow(HWND WindowHandle)
{
  struct tagTHREADINFO **v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx

  EnterCrit(0LL, 0LL);
  v2 = (struct tagTHREADINFO **)ValidateReceivingHwnd((__int64)WindowHandle, 1);
  v5 = 0;
  if ( v2 )
  {
    v5 = xxxDestroyWindow(v2, v3);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
