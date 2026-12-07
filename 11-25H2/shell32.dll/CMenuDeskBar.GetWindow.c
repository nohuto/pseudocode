/*
 * XREFs of ?GetWindow@CMenuDeskBar@@WHI@EAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindow@CBaseBar@@UEAAJPEAPEAUHWND__@@@Z
 */

__int64 __fastcall CMenuDeskBar::GetWindow(__int64 a1, HWND *a2)
{
  return CBaseBar::GetWindow((CBaseBar *)(a1 - 120), a2);
}
