/*
 * XREFs of ?s_BaseWindowProc@CPropertyControlBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801BC8D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CPropertyControlBase::s_BaseWindowProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rsi
  __int64 v10; // rbx

  if ( Msg == 1 )
    SetWindowLongPtrW(hWnd, 0, *lParam);
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
  v10 = (*(__int64 (__fastcall **)(LONG_PTR, HWND, _QWORD, WPARAM, LONG_PTR *))(*(_QWORD *)v9 + 160LL))(
          v9,
          hWnd,
          Msg,
          wParam,
          lParam);
  (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 16LL))(v9);
  return v10;
}
