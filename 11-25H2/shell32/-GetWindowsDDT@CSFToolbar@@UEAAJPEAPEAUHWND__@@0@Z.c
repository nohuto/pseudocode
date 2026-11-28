/*
 * XREFs of ?GetWindowsDDT@CSFToolbar@@UEAAJPEAPEAUHWND__@@0@Z @ 0x180581B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSFToolbar::GetWindowsDDT(CSFToolbar *this, HWND *a2, HWND *a3)
{
  *a2 = (HWND)*((_QWORD *)this + 28);
  *a3 = (HWND)*((_QWORD *)this + 28);
  return 0LL;
}
