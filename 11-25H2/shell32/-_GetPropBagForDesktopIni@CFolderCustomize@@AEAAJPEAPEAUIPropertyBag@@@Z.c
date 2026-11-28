/*
 * XREFs of ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x1802C6EB8
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x1802C6460 (-_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1802C6E54 (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderCustomize::_GetPropBagForDesktopIni(LPCITEMIDLIST *this, struct IPropertyBag **a2)
{
  int DesktopIni; // ebx
  LPCSTR pszName; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( SHGetPathFromIDListW(this[3], pszPath) )
  {
    if ( (unsigned int)IsPathOwnedByCurrentUser(pszPath) )
    {
      pszName = 0LL;
      DesktopIni = CFolderCustomize::_GetDesktopIni((CFolderCustomize *)this, (struct ICachedPrivateProfile **)&pszName);
      if ( DesktopIni >= 0 )
      {
        DesktopIni = SHCreatePropertyBagOnCachedProfileSection(pszName);
        (*(void (__fastcall **)(LPCSTR))(*(_QWORD *)pszName + 16LL))(pszName);
      }
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)DesktopIni;
}
