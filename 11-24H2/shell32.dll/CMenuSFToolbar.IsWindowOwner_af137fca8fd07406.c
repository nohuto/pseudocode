/*
 * XREFs of ?IsWindowOwner@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowOwner@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z
 */

_BOOL8 __fastcall CMenuSFToolbar::IsWindowOwner(__int64 a1, HWND a2)
{
  return CMenuSFToolbar::IsWindowOwner((HWND *)(a1 - 376), a2);
}
