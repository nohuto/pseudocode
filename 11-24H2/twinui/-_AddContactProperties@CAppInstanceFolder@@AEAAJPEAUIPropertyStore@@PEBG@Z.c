/*
 * XREFs of ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x18028670C
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180286FFC (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     PropVariantClear_0 @ 0x180113353 (PropVariantClear_0.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x180284650 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x180284A08 (-GetCacheLocationForImage@@YAJPEBGPEAG_K@Z.c)
 *     InitPropVariantFromFileTimeEx @ 0x1803747D8 (InitPropVariantFromFileTimeEx.c)
 *     IPropertyStore_SetBool @ 0x180374D00 (IPropertyStore_SetBool.c)
 *     IPropertyStore_SetString @ 0x180374D4C (IPropertyStore_SetString.c)
 *     IPropertyStore_SetUInt32 @ 0x180374D8C (IPropertyStore_SetUInt32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceFolder::_AddContactProperties(
        const ITEMIDLIST **this,
        struct IPropertyStore *a2,
        const unsigned __int16 *a3)
{
  int v6; // esi
  HRESULT v7; // ebx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-C8h] BYREF
  FILETIME pftOut; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME v12; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT propvar; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v15[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v16[264]; // [rsp+290h] [rbp+190h] BYREF

  v6 = IPropertyStore_SetString(a2, &PKEY_ItemId);
  if ( v6 >= 0 )
  {
    v6 = IPropertyStore_SetUInt32(a2, &PKEY_SFGAOFlags, 4456448LL);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetBool(a2, &PKEY_IsFolder, 0LL);
      if ( v6 >= 0 )
      {
        pftOut = 0LL;
        memset(&propvar, 0, sizeof(propvar));
        if ( ((int (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->GetValue)(
               a2,
               &PKEY_DateModified,
               &propvar) < 0
          || (v7 = PropVariantToFileTime(&propvar, 0, &pftOut), PropVariantClear_0(&propvar), v7 < 0) )
        {
          *(_OWORD *)&propvar.vt = 0LL;
          GetSystemTime((LPSYSTEMTIME)&propvar);
          FileTime = 0LL;
          if ( SystemTimeToFileTime((const SYSTEMTIME *)&propvar, &FileTime) || ResultFromKnownLastError() >= 0 )
          {
            v12 = FileTime;
            memset(&pvar, 0, sizeof(pvar));
            if ( (int)InitPropVariantFromFileTimeEx(&v12, 257LL, 257LL, &pvar) >= 0 )
            {
              ((void (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a2->lpVtbl->SetValue)(
                a2,
                &PKEY_DateModified,
                &pvar);
              PropVariantClear_0(&pvar);
            }
          }
        }
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)DisplayNameOfAsString(0LL, this[8], 0x8000u, (LPWSTR *)&pv) >= 0
          && (int)StringCchPrintfW(v16, 260LL, L"%s\\%s", pv, a3) >= 0 )
        {
          memset_0(v15, 0, 0x208uLL);
          if ( (int)GetCacheLocationForImage((WCHAR *)v16, (WCHAR *)v15) >= 0 )
            IPropertyStore_SetString(a2, &PKEY_ImageParsingName);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  IPropertyStore_SetString(a2, &PKEY_PropList_ContentViewModeForBrowse);
  IPropertyStore_SetString(a2, &PKEY_PropList_TileInfo);
  return (unsigned int)v6;
}
