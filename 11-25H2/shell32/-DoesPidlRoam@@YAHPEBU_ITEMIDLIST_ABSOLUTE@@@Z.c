/*
 * XREFs of ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801328B4
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180132558 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

BOOL __fastcall DoesPidlRoam(const ITEMIDLIST *a1)
{
  BOOL result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  result = SHGetPathFromIDListW(a1, pszPath);
  if ( result )
    return PathIsUNCW(pszPath);
  return result;
}
