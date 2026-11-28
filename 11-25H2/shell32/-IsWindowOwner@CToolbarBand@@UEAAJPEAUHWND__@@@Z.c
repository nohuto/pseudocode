/*
 * XREFs of ?IsWindowOwner@CToolbarBand@@UEAAJPEAUHWND__@@@Z @ 0x180569300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CToolbarBand::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != *(this - 3);
}
