/*
 * XREFs of ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x18038BE08
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x1802A9900 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F0B4 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

signed int __fastcall ImmersiveOwnedWindowHelper::RepositionOwnedWindows(
        ImmersiveOwnedWindowHelper *this,
        __int128 *a2,
        const struct tagRECT *const a3)
{
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  lParam = (LPARAM)GetAncestor((HWND)this, 2u);
  v6 = *a2;
  if ( !lParam
    || EnumWindows((WNDENUMPROC)ImmersiveOwnedWindowHelper::EnumImmersiveComponentOwnedWindows, (LPARAM)&lParam) )
  {
    return -2147023496;
  }
  else
  {
    return ResultFromLastError();
  }
}
