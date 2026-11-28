/*
 * XREFs of ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x1801D8A24
 * Callers:
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18021D290 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804CB760 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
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
