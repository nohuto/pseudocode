/*
 * XREFs of ?GetHWND@CDefView@@UEAAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CDefView::GetHWND(CDefView *this)
{
  return (HWND)*((_QWORD *)this + 29);
}
