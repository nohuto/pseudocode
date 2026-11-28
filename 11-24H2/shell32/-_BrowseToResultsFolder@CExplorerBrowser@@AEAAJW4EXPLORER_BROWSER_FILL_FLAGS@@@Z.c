/*
 * XREFs of ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802CBBE8
 * Callers:
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1802C78C0 (-FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 * Callees:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800457D0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseToResultsFolder(CExplorerBrowser *this, unsigned int a2)
{
  int v4; // ebx
  ITEMIDLIST *v5; // rdx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-18h] BYREF

  pidl = 0LL;
  v4 = SHParseDisplayName(L"::{418c8b64-5463-461d-88e0-75e2afa3c6fa},", 0LL, &pidl, 0, 0LL);
  if ( v4 >= 0 )
  {
    v5 = pidl;
    *((_DWORD *)this + 163) = 1;
    v4 = CExplorerBrowser::BrowseObject((CExplorerBrowser *)((char *)this + 16), v5, a2);
    ILFree(pidl);
  }
  return (unsigned int)v4;
}
