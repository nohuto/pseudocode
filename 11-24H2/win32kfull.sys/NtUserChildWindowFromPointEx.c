/*
 * XREFs of NtUserChildWindowFromPointEx
 * Callers:
 *     <none>
 * Callees:
 *     _ChildWindowFromPointEx
 */

HWND NtUserChildWindowFromPointEx(HWND WindowHandle, POINT pt, ULONG flags)
{
  char v5; // si
  struct tagWND *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  HWND v9; // rdi
  struct tagWND *v10; // rax

  v5 = flags;
  EnterSharedCrit(0LL, 1LL);
  v6 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  v9 = 0LL;
  if ( v6 )
  {
    v10 = ChildWindowFromPointEx(v6, pt, v5);
    if ( v10 )
    {
      v9 = *(HWND *)v10;
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
