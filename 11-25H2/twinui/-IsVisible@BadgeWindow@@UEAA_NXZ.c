/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1801DC5D0
 * Callers:
 *     ?OnKeyDown@BadgeWindow@@AEAAXI@Z @ 0x1801DC9D4 (-OnKeyDown@BadgeWindow@@AEAAXI@Z.c)
 *     ?OnKeyUp@BadgeWindow@@AEAAXI@Z @ 0x1801DCA60 (-OnKeyUp@BadgeWindow@@AEAAXI@Z.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801DD5D4 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD900 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(HWND *this)
{
  return IsWindowVisible(this[3]);
}
