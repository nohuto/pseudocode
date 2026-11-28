/*
 * XREFs of ?BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x1804BD500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1804BD590 (-BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 */

__int64 __fastcall CDesktopBrowser::BrowseItem(CDesktopBrowser *this, IUnknown *a2, unsigned int a3)
{
  HRESULT v5; // ebx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF

  pidl = 0LL;
  v5 = SHGetIDListFromObject(a2, &pidl);
  if ( v5 >= 0 )
  {
    v5 = CDesktopBrowser::BrowseObject(
           (CDesktopBrowser *)((char *)this - 8),
           (const struct _ITEMIDLIST_RELATIVE *)pidl,
           a3);
    ILFree(pidl);
  }
  return (unsigned int)v5;
}
