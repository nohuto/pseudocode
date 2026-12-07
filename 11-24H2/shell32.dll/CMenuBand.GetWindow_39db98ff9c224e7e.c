/*
 * XREFs of ?GetWindow@CMenuBand@@WFA@EAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z
 */

__int64 __fastcall CMenuBand::GetWindow(__int64 a1, HWND *a2)
{
  return CMenuBand::GetWindow((CMenuBand *)(a1 - 80), a2);
}
