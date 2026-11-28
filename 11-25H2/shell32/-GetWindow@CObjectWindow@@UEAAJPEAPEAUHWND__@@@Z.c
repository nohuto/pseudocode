/*
 * XREFs of ?GetWindow@CObjectWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180411F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObjectWindow::GetWindow(CObjectWindow *this, HWND *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = (HWND)*((_QWORD *)this + 1);
    return 0LL;
  }
  return result;
}
