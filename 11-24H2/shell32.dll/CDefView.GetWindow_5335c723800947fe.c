/*
 * XREFs of ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetWindow@CDefView@@WHA@EAAJPEAPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetWindow(CDefView *this, HWND *a2)
{
  *a2 = (HWND)*((_QWORD *)this + 90);
  return 0LL;
}
