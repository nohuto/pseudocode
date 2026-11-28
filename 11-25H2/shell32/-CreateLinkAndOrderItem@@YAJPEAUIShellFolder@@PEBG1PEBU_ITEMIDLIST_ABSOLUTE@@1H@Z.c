/*
 * XREFs of ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x1802932C0
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x180292F8C (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180023238 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CreateLinkAndOrderItem(
        struct IShellFolder *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const unsigned __int16 *a5,
        int idsRes)
{
  int LinkToPidl; // ebx
  LPITEMIDLIST pidl[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  pidl[0] = 0LL;
  LinkToPidl = CreateLinkToPidl(a4, a2, a3, pidl, 16);
  if ( LinkToPidl >= 0 )
  {
    LinkToPidl = SHGetNameAndFlagsW(pidl[0], 0x8000u, pszPath, 0x104u, 0LL);
    if ( LinkToPidl >= 0 )
      SHSetLocalizedName(pszPath, L"shell32.dll", idsRes);
    ILFree(pidl[0]);
  }
  return (unsigned int)LinkToPidl;
}
