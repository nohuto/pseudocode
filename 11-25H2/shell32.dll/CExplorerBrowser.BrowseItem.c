/*
 * XREFs of ?BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExplorerBrowser::BrowseItem(CExplorerBrowser *this, IUnknown *a2, int a3)
{
  int v5; // ebx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  pidl = 0LL;
  v5 = SHGetIDListFromObject(a2, &pidl);
  if ( v5 >= 0 )
  {
    v5 = CExplorerBrowser::BrowseObject((CExplorerBrowser *)((char *)this - 8), pidl, a3);
    ILFree(pidl);
  }
  return (unsigned int)v5;
}
