/*
 * XREFs of ?GetWindowsDDT@CMenuStaticToolbar@@UEAAJPEAPEAUHWND__@@0@Z @ 0x18057F940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuStaticToolbar::GetWindowsDDT(CMenuStaticToolbar *this, HWND *a2, HWND *a3)
{
  *a2 = (HWND)*((_QWORD *)this - 14);
  *a3 = (HWND)*((_QWORD *)this - 14);
  return 0LL;
}
