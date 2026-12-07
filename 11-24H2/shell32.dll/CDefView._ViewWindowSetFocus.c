/*
 * XREFs of ?_ViewWindowSetFocus@CDefView@@AEAAXXZ
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 *     ?_SetFocus@CDefView@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_ViewWindowSetFocus(CDefView *this)
{
  HWND v1; // rcx

  v1 = (HWND)*((_QWORD *)this + 91);
  if ( v1 )
  {
    SetFocus(v1);
  }
}
