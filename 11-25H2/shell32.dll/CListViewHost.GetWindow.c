/*
 * XREFs of ?GetWindow@CListViewHost@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::GetWindow(CListViewHost *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 101);
  return 0LL;
}
