/*
 * XREFs of ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 */

LRESULT __fastcall CDesktopBrowser::s_DesktopWndProc(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        struct _DEV_BROADCAST_HDR *lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg != 129 )
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(hWnd, 0);
    if ( !WindowLongPtrW )
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
LABEL_3:
    _InterlockedIncrement(WindowLongPtrW + 35);
    v9 = CDesktopBrowser::_WndProcBS((CDesktopBrowser *)WindowLongPtrW, hWnd, Msg, wParam, lParam);
    if ( _InterlockedExchangeAdd(WindowLongPtrW + 35, 0xFFFFFFFF) == 1 )
    {
      CDesktopBrowser::~CDesktopBrowser((CDesktopBrowser *)WindowLongPtrW);
      operator delete((void *)WindowLongPtrW, (const struct std::nothrow_t *)0x3E0);
    }
    return v9;
  }
  WindowLongPtrW = *(volatile signed __int32 **)&lParam->dbch_size;
  if ( *(_QWORD *)&lParam->dbch_size
    && (int)CDesktopBrowser::_Initialize(*(CDesktopBrowser **)&lParam->dbch_size, hWnd) >= 0 )
  {
    _InterlockedIncrement(WindowLongPtrW + 35);
    SetWindowLongPtrW(hWnd, 0, (LONG_PTR)WindowLongPtrW);
    goto LABEL_3;
  }
  return 0LL;
}
