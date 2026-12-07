/*
 * XREFs of ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z
 *     ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z
 *     ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z
 *     ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z
 *     CreateTryHarderItem
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

HRESULT __fastcall CTryHarderItem::Init(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        const WCHAR *psz,
        const WCHAR *a6,
        struct _ITEMIDLIST_RELATIVE *a7)
{
  HRESULT result; // eax

  *(_DWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 28) = a3;
  result = SHStrDupW(a4, (LPWSTR *)(a1 + 48));
  if ( result >= 0 )
  {
    result = SHStrDupW(psz, (LPWSTR *)(a1 + 56));
    if ( result >= 0 )
    {
      if ( !a6 || (result = SHStrDupW(a6, (LPWSTR *)(a1 + 64)), result >= 0) )
      {
        if ( a7 )
        {
          return SHILClone((const ITEMIDLIST *)a7, (struct _ITEMIDLIST_RELATIVE **)(a1 + 32));
        }
      }
    }
  }
  return result;
}
