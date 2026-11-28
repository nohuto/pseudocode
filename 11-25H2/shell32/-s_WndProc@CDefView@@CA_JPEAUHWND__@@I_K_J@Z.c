/*
 * XREFs of ?s_WndProc@CDefView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA910
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x180111DB4 (--_ECDefView@@EEAAPEAXI@Z.c)
 */

LRESULT __fastcall CDefView::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, volatile signed __int32 **lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg != 129 )
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
    if ( WindowLongPtrW )
      goto LABEL_3;
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  WindowLongPtrW = *lParam;
  if ( !*lParam )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 135);
  SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
LABEL_3:
  _InterlockedIncrement(WindowLongPtrW + 135);
  v9 = CDefView::WndProc((CDefView *)WindowLongPtrW, hWnd, Msg, wParam, (__int64)lParam);
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 135, 0xFFFFFFFF) == 1 )
    CDefView::`vector deleting destructor'((CDefView *)WindowLongPtrW, 1u);
  return v9;
}
