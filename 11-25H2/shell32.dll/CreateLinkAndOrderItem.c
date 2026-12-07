/*
 * XREFs of ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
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
  unsigned int *v8; // [rsp+20h] [rbp-248h]
  LPITEMIDLIST pidl[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  pidl[0] = 0LL;
  LODWORD(v8) = 16;
  LinkToPidl = CreateLinkToPidl((__int64)a4, (__int64)a2, (__int64)a3, (__int64)pidl, (__int64)v8);
  if ( LinkToPidl >= 0 )
  {
    LinkToPidl = SHGetNameAndFlagsW(pidl[0], 0x8000u, pszPath, 0x104u, 0LL);
    if ( LinkToPidl >= 0 )
    {
      SHSetLocalizedName(pszPath, L"shell32.dll", idsRes);
    }
    ILFree(pidl[0]);
  }
  return (unsigned int)LinkToPidl;
}
