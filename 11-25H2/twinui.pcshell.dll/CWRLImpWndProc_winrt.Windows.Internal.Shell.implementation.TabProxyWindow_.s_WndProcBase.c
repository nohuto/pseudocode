/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@@KA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$implements@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowInternal@345@@winrt@@UEAAKXZ
 *     ?v_WndProc@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CWRLImpWndProc<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>::s_WndProcBase(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rbx
  HWND *v10; // rcx
  LRESULT (__fastcall *v11)(HWND *, HWND, __int64, WPARAM, LPARAM); // r10
  LRESULT v12; // rax
  LRESULT v13; // rsi
  __int64 (__fastcall *v14)(__int64); // rax
  LONG_PTR v16; // rbx
  HWND *v17; // rcx
  LRESULT (__fastcall *v18)(HWND *, HWND, __int64, WPARAM, LPARAM); // r10

  if ( Msg == 129 )
  {
    v16 = *lParam;
    if ( *lParam )
    {
      *(_QWORD *)(v16 + 32) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v16);
      v17 = (HWND *)(v16 + 24);
      v18 = **(LRESULT (__fastcall ***)(HWND *, HWND, __int64, WPARAM, LPARAM))(v16 + 24);
      if ( v18 == winrt::Windows::Internal::Shell::implementation::TabProxyWindow::v_WndProc )
      {
        return winrt::Windows::Internal::Shell::implementation::TabProxyWindow::v_WndProc(
                 v17,
                 hWnd,
                 129LL,
                 wParam,
                 (LPARAM)lParam);
      }
      else
      {
        return v18(v17, hWnd, 129LL, wParam, (LPARAM)lParam);
      }
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (HWND *)(v9 + 24);
    v11 = **(LRESULT (__fastcall ***)(HWND *, HWND, __int64, WPARAM, LPARAM))(v9 + 24);
    if ( v11 == winrt::Windows::Internal::Shell::implementation::TabProxyWindow::v_WndProc )
    {
      v12 = winrt::Windows::Internal::Shell::implementation::TabProxyWindow::v_WndProc(
              v10,
              hWnd,
              Msg,
              wParam,
              (LPARAM)lParam);
    }
    else
    {
      v12 = v11(v10, hWnd, Msg, wParam, (LPARAM)lParam);
    }
    v13 = v12;
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v9 + 32) = 0LL;
    }
    v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL);
    if ( v14 == winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::Release )
    {
      winrt::implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindow,Windows::Internal::Shell::ITabProxyWindowInternal>::Release(v9);
    }
    else
    {
      v14(v9);
    }
    return v13;
  }
}
