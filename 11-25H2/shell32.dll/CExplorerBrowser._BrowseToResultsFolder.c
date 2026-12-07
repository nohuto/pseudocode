/*
 * XREFs of ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z
 * Callers:
 *     ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z
 * Callees:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExplorerBrowser::_BrowseToResultsFolder(CExplorerBrowser *this, int a2)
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
