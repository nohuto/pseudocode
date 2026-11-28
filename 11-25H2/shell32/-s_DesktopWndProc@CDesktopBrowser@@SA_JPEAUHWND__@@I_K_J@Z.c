/*
 * XREFs of ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180015280
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x18021A3D0 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804C7E14 (--1CDesktopBrowser@@IEAA@XZ.c)
 */

LRESULT __fastcall CDesktopBrowser::s_DesktopWndProc(HWND hWnd, UINT Msg, WPARAM wParam, CDesktopBrowser **lParam)
{
  CDesktopBrowser *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg != 129 )
  {
    WindowLongPtrW = (CDesktopBrowser *)GetWindowLongPtrW(hWnd, 0);
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
LABEL_3:
    _InterlockedIncrement((volatile signed __int32 *)WindowLongPtrW + 35);
    v9 = CDesktopBrowser::_WndProcBS(WindowLongPtrW, hWnd, Msg, wParam, (LPARAM)lParam);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)WindowLongPtrW + 35, 0xFFFFFFFF) == 1 )
    {
      CDesktopBrowser::~CDesktopBrowser(WindowLongPtrW);
      operator delete(WindowLongPtrW, (const struct std::nothrow_t *)0x3E0);
    }
    return v9;
  }
  WindowLongPtrW = *lParam;
  if ( *lParam && (int)CDesktopBrowser::_Initialize(*lParam, hWnd) >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)WindowLongPtrW + 35);
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
    goto LABEL_3;
  }
  return 0LL;
}
