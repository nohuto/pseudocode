/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ
 * Callers:
 *     ?OnKeyDown@BadgeWindow@@AEAAXI@Z
 *     ?OnKeyUp@BadgeWindow@@AEAAXI@Z
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(HWND *this)
{
  return IsWindowVisible(this[3]);
}
