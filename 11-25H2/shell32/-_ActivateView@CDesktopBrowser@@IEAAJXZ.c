/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1804CCB14
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x1804CCF0C (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(HWND *this)
{
  PostMessageW(this[30], 0x559u, 0LL, 0LL);
  SCNInitializeDesktop();
  return 0LL;
}
