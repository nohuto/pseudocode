/*
 * XREFs of ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImpWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  HWND *WindowLongPtrW; // rax
  HWND *v9; // rbx
  __int64 (__fastcall *v10)(HWND *, __int64, unsigned int, __int64, __int64); // rax
  __int64 v11; // rax
  __int64 v12; // rbp
  _QWORD *v14; // rbx
  LONG_PTR v15; // r8

  if ( Msg == 129 )
  {
    v14 = (_QWORD *)*lParam;
    if ( *lParam )
    {
      v15 = *lParam;
      v14[1] = hWnd;
      SetWindowLongPtrW(hWnd, 0, v15);
      return (*(__int64 (__fastcall **)(_QWORD *, HWND, __int64, WPARAM, LONG_PTR *))(*v14 + 16LL))(
               v14,
               hWnd,
               129LL,
               wParam,
               lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (HWND *)GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      (*(void (__fastcall **)(HWND *))*WindowLongPtrW)(WindowLongPtrW);
      v10 = (__int64 (__fastcall *)(HWND *, __int64, unsigned int, __int64, __int64))*((_QWORD *)*v9 + 2);
      if ( v10 == CDesktopWallpaper::v_WndProc )
      {
        v11 = CDesktopWallpaper::v_WndProc(v9, (__int64)hWnd, Msg, wParam, (__int64)lParam);
      }
      else
      {
        v11 = v10(v9, (__int64)hWnd, Msg, wParam, (__int64)lParam);
      }
      v12 = v11;
      if ( Msg == 130 )
      {
        SetWindowLongPtrW(hWnd, 0, 0LL);
        v9[1] = 0LL;
      }
      (*((void (__fastcall **)(HWND *))*v9 + 1))(v9);
    }
    else if ( IsWindowUnicode(hWnd) )
    {
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    else
    {
      return DefWindowProcA(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    return v12;
  }
}
