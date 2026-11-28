/*
 * XREFs of ?BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1804C8BD0
 * Callers:
 *     ?BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x1804C8B40 (-BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z.c)
 * Callees:
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804CBA58 (-OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::BrowseObject(
        CDesktopBrowser *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        __int16 a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( (a3 & 0xE001) == 0 )
    return OpenFolder(a2);
  return result;
}
