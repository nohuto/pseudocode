/*
 * XREFs of ?GetWindow@CBaseBar@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetWindow@CMenuDeskBar@@WHI@EAAJPEAPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::GetWindow(CBaseBar *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 4);
  return *((_QWORD *)this + 4) == 0LL ? 0x80004005 : 0;
}
