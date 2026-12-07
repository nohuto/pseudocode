/*
 * XREFs of NtUserExcludeUpdateRgn
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _ExcludeUpdateRgn
 */

HRGN NtUserExcludeUpdateRgn(HDC hDC, HWND WindowHandle)
{
  struct tagWND *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int updated; // ebx

  EnterCrit(0LL, 0LL);
  v4 = (struct tagWND *)ValidateReceivingHwnd((__int64)WindowHandle, 1);
  updated = 0;
  if ( v4 && hDC )
  {
    updated = ExcludeUpdateRgn((__int64)hDC, v4);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return (HRGN)updated;
}
