/*
 * XREFs of ?SetFocus@CDefView@@UEAAXXZ @ 0x1801CF2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDefView::SetFocus(CDefView *this)
{
  HWND v1; // rcx

  v1 = (HWND)*((_QWORD *)this + 188);
  if ( v1 )
    SetFocus(v1);
}
