/*
 * XREFs of ?BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 * Callers:
 *     ?BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z
 * Callees:
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

__int64 __fastcall CDesktopBrowser::BrowseObject(CDesktopBrowser *this, ITEMIDLIST *a2, struct IBindCtx *a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( ((unsigned __int16)a3 & 0xE001) == 0 )
  {
    return OpenFolder(a2, (__int64)a2, a3);
  }
  return result;
}
