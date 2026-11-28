/*
 * XREFs of ?_TrackContextMenuWndProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180449770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall _TrackContextMenuWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR v8; // rbx
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  if ( Msg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)v8 + 8LL))(*lParam);
      SetWindowLongPtrW(hWnd, 0, v8);
    }
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  if ( Msg != 43 && Msg != 44 )
  {
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 16LL))(WindowLongPtrW);
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    if ( Msg != 279 && Msg != 288 )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  v11 = 0LL;
  if ( (int)SHForwardContextMenuMsg(WindowLongPtrW, Msg, wParam, lParam, &v11, 0) < 0 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  return v11;
}
