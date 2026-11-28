/*
 * XREFs of ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x18013702C
 * Callers:
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x180136F5C (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801DD230 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_ViewWindowSetFocus(CDefView *this)
{
  HWND v1; // rcx

  v1 = (HWND)*((_QWORD *)this + 91);
  if ( v1 )
    SetFocus(v1);
}
