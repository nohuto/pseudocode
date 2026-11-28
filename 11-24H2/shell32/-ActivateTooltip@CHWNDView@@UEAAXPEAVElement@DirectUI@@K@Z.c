/*
 * XREFs of ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x180364A50
 * Callers:
 *     <none>
 * Callees:
 *     SHActivateContext @ 0x18009CB08 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x18009CB78 (SHDeactivateContext.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x18014BFB0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x180215204 (-TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CHWNDView::ActivateTooltip(CHWNDView *this, struct DirectUI::Element *a2, unsigned int a3)
{
  __int64 v6; // rbx
  HWND v7; // rdx
  ULONG_PTR ulCookie; // [rsp+20h] [rbp-28h] BYREF

  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v6 = *((_QWORD *)this + 26);
  DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
  if ( !v6 )
  {
    v7 = (HWND)*((_QWORD *)this + 26);
    if ( v7 )
    {
      SetDarkModeForWindows::AllowDarkModeForWindow((CHWNDView *)((char *)this + 264), v7, 1, 0);
      SendMessageW(*((HWND *)this + 26), 0x200Bu, 0LL, (LPARAM)L"Explorer");
      CHWNDView::TextScaleFontForTooltipWindow(this);
    }
  }
  if ( ulCookie )
    SHDeactivateContext(ulCookie);
}
