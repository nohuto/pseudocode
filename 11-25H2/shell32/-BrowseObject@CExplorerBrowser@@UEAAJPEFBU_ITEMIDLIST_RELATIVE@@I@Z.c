/*
 * XREFs of ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180074320
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x180178880 (-TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x1802C8BD0 (-BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?BrowseToIDList@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802C8C60 (-BrowseToIDList@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?BrowseToObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@I@Z @ 0x1802C8C80 (-BrowseToObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@I@Z.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802CD468 (-_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z @ 0x1800744F4 (-_CanNavigate@CExplorerBrowser@@AEAAJI@Z.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1801D8514 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1802CDB9C (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 */

__int64 __fastcall CExplorerBrowser::BrowseObject(CExplorerBrowser *this, ITEMIDLIST *a2, unsigned int a3)
{
  CExplorerBrowser *v6; // rsi
  __int64 result; // rax
  BOOL v8; // eax
  bool v9; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-C8h] BYREF
  tagMSG Msg; // [rsp+A0h] [rbp-58h] BYREF

  if ( (a3 & 0x20) != 0 )
    return 2147942487LL;
  if ( (a3 & 2) != 0 )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.hwnd = (HWND)*((_QWORD *)this + 32);
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1048588;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = a2;
    v8 = ShellExecuteExW(&pExecInfo);
    return !v8 ? 0x80004005 : 0;
  }
  v6 = (CExplorerBrowser *)((char *)this - 16);
  result = CExplorerBrowser::_CanNavigate((CExplorerBrowser *)((char *)this - 16), a3);
  if ( (int)result < 0 )
    return result;
  ILFree(*((LPITEMIDLIST *)this + 51));
  *((_QWORD *)this + 51) = 0LL;
  if ( a2 )
  {
    result = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 51);
    if ( (int)result < 0 )
      return result;
  }
  v9 = *((_DWORD *)this + 107) == 0;
  *((_DWORD *)this + 104) = a3;
  if ( !v9 )
  {
    result = CExplorerBrowser::_EnsureNavigationWindow(v6);
    if ( (int)result < 0 )
      return result;
    *((_DWORD *)this + 105) = 1;
    memset(&Msg, 0, sizeof(Msg));
    while ( PeekMessageW(&Msg, *((HWND *)this + 54), 0x400u, 0x400u, 1u) )
      ;
    v8 = PostMessageW(*((HWND *)this + 54), 0x400u, 0LL, 0LL);
    return !v8 ? 0x80004005 : 0;
  }
  *((_DWORD *)this + 105) = 1;
  result = CExplorerBrowser::_OnBrowseObject(v6);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 107) = 1;
  return result;
}
