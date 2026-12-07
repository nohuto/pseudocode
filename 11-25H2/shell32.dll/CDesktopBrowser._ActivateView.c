/*
 * XREFs of ?_ActivateView@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::_ActivateView(HWND *this)
{
  PostMessageW(this[30], 0x559u, 0LL, 0LL);
  SCNInitializeDesktop();
  return 0LL;
}
