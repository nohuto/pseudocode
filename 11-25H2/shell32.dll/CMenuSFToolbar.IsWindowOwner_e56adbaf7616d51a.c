/*
 * XREFs of ?IsWindowOwner@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?IsWindowOwner@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuSFToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return this[30] != a2 && this[29] != a2 && a2 != HWND_BROADCAST;
}
