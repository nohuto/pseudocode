/*
 * XREFs of ?v_WndProc@FacadeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall FacadeWindow::v_WndProc(FacadeWindow *this, HWND a2, UINT a3, WPARAM a4, LPARAM a5)
{
  if ( a3 == 33 )
  {
    return 3LL;
  }
  else
  {
    return DefWindowProcW(a2, a3, a4, a5);
  }
}
