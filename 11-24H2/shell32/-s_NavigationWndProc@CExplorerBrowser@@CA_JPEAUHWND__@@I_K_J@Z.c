/*
 * XREFs of ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180138B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x1801391C0 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1802CC31C (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x1802CC384 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CExplorerBrowser::s_NavigationWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rbx
  LRESULT v9; // rsi
  IUnknown *v10; // rcx
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF

  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( *lParam )
    {
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 264));
      SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
      v9 = 0LL;
      goto LABEL_6;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  v9 = 0LL;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
LABEL_6:
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 264));
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      CExplorerBrowser::Release((CExplorerBrowser *)(WindowLongPtrW + 16));
      break;
    case 0x400u:
      if ( !*(_DWORD *)(WindowLongPtrW + 492) )
        CExplorerBrowser::_OnBrowseObject((CExplorerBrowser *)WindowLongPtrW);
      break;
    case 0x401u:
      v10 = *(IUnknown **)(WindowLongPtrW + 296);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v10, &IID_IFolderView, &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      break;
    case 0x410u:
      CExplorerBrowser::_OnFSNotify((CExplorerBrowser *)WindowLongPtrW, wParam, (__int64)lParam);
      break;
    default:
      v9 = DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
      break;
  }
  CExplorerBrowser::Release((CExplorerBrowser *)(WindowLongPtrW + 16));
  return v9;
}
