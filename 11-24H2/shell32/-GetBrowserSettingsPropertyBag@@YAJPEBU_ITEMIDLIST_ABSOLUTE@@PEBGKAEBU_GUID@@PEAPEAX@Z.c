/*
 * XREFs of ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18013B108
 * Callers:
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x180082F14 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18013AC70 (-GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x1802CBF18 (-_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTIN.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x18013B218 (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x18013B3D8 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013B464 (-DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HRESULT __fastcall GetBrowserSettingsPropertyBag(
        const struct _ITEMIDLIST_ABSOLUTE *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **ppv)
{
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rdi
  unsigned int v9; // r8d
  HRESULT result; // eax
  int v11; // eax
  DWORD v12; // r8d
  int v13; // [rsp+30h] [rbp-488h] BYREF
  struct _GUID v14; // [rsp+38h] [rbp-480h] BYREF
  unsigned __int16 v15[264]; // [rsp+50h] [rbp-468h] BYREF
  WCHAR pszBagName[264]; // [rsp+260h] [rbp-258h] BYREF

  v14 = FOLDERTYPEID_Generic;
  v8 = a1;
  GetShellFolderType(a1, &v14);
  v13 = 0;
  result = GetTopViewSubKey(v8, v15, v9, &v13);
  if ( result >= 0 )
  {
    if ( v13 )
      a3 = a3 & 0xFFFFFFF3 | 8;
    result = StringCchPrintfW(pszBagName, 260LL, L"%s\\%s", a2, v15);
    if ( result >= 0 )
    {
      v11 = DoesPidlRoam(v8);
      v12 = a3 | 0x20;
      if ( !v11 )
        v12 = a3;
      if ( (v12 & 8) != 0 )
        v8 = 0LL;
      return SHGetViewStatePropertyBag((LPCITEMIDLIST)v8, pszBagName, v12, a4, ppv);
    }
  }
  return result;
}
