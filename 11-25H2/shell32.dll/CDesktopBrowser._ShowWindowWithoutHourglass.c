/*
 * XREFs of ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ
 * Callers:
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_ShowWindowWithoutHourglass(HWND *this)
{
  HCURSOR ClassLongPtrW; // rax

  ShowWindow(this[18], 5);
  ClassLongPtrW = (HCURSOR)GetClassLongPtrW(this[18], -12);
  SetCursor(ClassLongPtrW);
}
