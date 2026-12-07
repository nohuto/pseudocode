/*
 * XREFs of ?GetWindow@CCommandButtonSite@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButtonSite::GetWindow(CCommandButtonSite *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 2);
  return *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
}
