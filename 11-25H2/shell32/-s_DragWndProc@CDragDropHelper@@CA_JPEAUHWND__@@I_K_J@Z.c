/*
 * XREFs of ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800CE080
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800CD894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x1800CE1D8 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 */

LRESULT __fastcall CDragDropHelper::s_DragWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  __int64 v8; // rsi
  __int64 v9; // rdx
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v11; // r8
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
    *(_DWORD *)(WindowLongPtrW + 1268) = 1;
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
          *(_DWORD *)(WindowLongPtrW + 1268) = 1;
        }
        break;
      case 0x403u:
        break;
      default:
        return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    if ( *(_DWORD *)(WindowLongPtrW + 1268) )
      CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)WindowLongPtrW, v9, v11);
  }
  return v8;
}
