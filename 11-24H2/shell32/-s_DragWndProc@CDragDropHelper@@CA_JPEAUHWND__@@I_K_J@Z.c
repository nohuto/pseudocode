/*
 * XREFs of ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180029000
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180029158 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800291EC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800990CC (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 */

LRESULT __fastcall CDragDropHelper::s_DragWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  __int64 v8; // rsi
  LONG_PTR WindowLongPtrW; // rbx
  unsigned __int16 IsShowingTextCF; // ax

  if ( Msg == 129 )
  {
    if ( *lParam )
      SetWindowLongPtrW(hWnd, 0, *lParam);
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  if ( Msg == 130 )
    return v8;
  if ( Msg == 275 )
  {
    KillTimer(hWnd, 1uLL);
    if ( *(_QWORD *)(WindowLongPtrW + 160) )
    {
      IsShowingTextCF = _GetDragIsShowingTextCF();
      DataObj_SetDWORDOpt(*(struct IDataObject **)(WindowLongPtrW + 160), IsShowingTextCF, 1u);
    }
    *(_DWORD *)(WindowLongPtrW + 188) = 1;
    *(_DWORD *)(WindowLongPtrW + 1256) = 1;
  }
  else
  {
    switch ( Msg )
    {
      case 0x401u:
        DestroyWindow(hWnd);
        return v8;
      case 0x402u:
        if ( *(_DWORD *)(WindowLongPtrW + 168) != (_DWORD)wParam )
        {
          *(_DWORD *)(WindowLongPtrW + 168) = wParam;
          *(_DWORD *)(WindowLongPtrW + 1256) = 1;
        }
        break;
      case 0x403u:
        break;
      default:
        return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    if ( *(_DWORD *)(WindowLongPtrW + 1256) )
      CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)WindowLongPtrW);
  }
  return v8;
}
