/*
 * XREFs of ?s_WndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CViewSlider@@QEAAKXZ
 *     ?WndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

LRESULT __fastcall CViewSlider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, struct tagNMHDR *lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg != 129 )
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
    if ( WindowLongPtrW )
    {
      goto LABEL_5;
    }
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  WindowLongPtrW = (volatile signed __int32 *)lParam->hwndFrom;
  if ( !lParam->hwndFrom )
  {
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  _InterlockedIncrement(WindowLongPtrW + 2);
  SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
LABEL_5:
  _InterlockedIncrement(WindowLongPtrW + 2);
  v9 = CViewSlider::WndProc((CViewSlider *)WindowLongPtrW, hWnd, Msg, wParam, lParam);
  CViewSlider::Release((CViewSlider *)WindowLongPtrW);
  return v9;
}
