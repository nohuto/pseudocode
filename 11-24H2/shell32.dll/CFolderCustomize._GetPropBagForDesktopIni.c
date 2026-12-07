/*
 * XREFs of ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFolderCustomize::_GetPropBagForDesktopIni(LPCITEMIDLIST *this, struct IPropertyBag **a2)
{
  int DesktopIni; // ebx
  LPCSTR pszName; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  *a2 = 0LL;
  if ( SHGetPathFromIDListW(this[3], pszPath) )
  {
    if ( (unsigned int)IsPathOwnedByCurrentUser((__int64)pszPath) )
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
