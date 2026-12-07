/*
 * XREFs of NtUserRealChildWindowFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     _RealChildWindowFromPoint
 */

HWND NtUserRealChildWindowFromPoint(HWND WindowHandleParent, POINT ptParentClientCoords)
{
  tagWND *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  HWND v7; // rdi
  tagWND *v8; // rax

  EnterSharedCrit(0LL, 1LL);
  v4 = (tagWND *)ValidateHwnd((__int64)WindowHandleParent);
  v7 = 0LL;
  if ( v4 )
  {
    v8 = RealChildWindowFromPoint(v4, ptParentClientCoords);
    if ( v8 )
    {
      v7 = *(HWND *)v8;
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
