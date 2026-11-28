/*
 * XREFs of ?s_DropDownWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800B90C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B91CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 */

LRESULT __fastcall CAutoComplete::s_DropDownWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  HWND v10; // rcx
  __int16 WindowLongW; // ax

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    SetWindowLongPtrW(hWnd, -21, *lParam);
    v10 = *(HWND *)(WindowLongPtrW + 1128);
    *(_QWORD *)(WindowLongPtrW + 1280) = hWnd;
    WindowLongW = GetWindowLongW(v10, -20);
    SHSetWindowBits(
      hWnd,
      4294967276LL,
      0x400000LL,
      (((WindowLongW & 0x2000) != 0) ^ (*(_DWORD *)(WindowLongPtrW + 1256) >> 6) & 1u) << 22);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  }
  if ( WindowLongPtrW && *(HWND *)(WindowLongPtrW + 1280) == hWnd )
    return CAutoComplete::_DropDownWndProc(
             (CAutoComplete *)WindowLongPtrW,
             Msg,
             wParam,
             (struct tagDRAWITEMSTRUCT *)lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
}
