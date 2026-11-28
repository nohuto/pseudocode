/*
 * XREFs of ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18043C280
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18043C4E4 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18043CE3C (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDisplayNameOf(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  unsigned int v4; // ebx
  HRESULT PropertyFromIDList; // edi
  bool v9; // zf
  int v10; // eax
  const WCHAR *v11; // rcx
  int v12; // eax
  LPCWSTR psz; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  v4 = 0;
  PropertyFromIDList = -2147467259;
  if ( !a2 || (v9 = (unsigned int)ILIsEmpty(a2) == 0, v10 = 0, !v9) )
    v10 = 1;
  if ( !v10 )
    goto LABEL_11;
  if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    goto LABEL_23;
  ppv = 0LL;
  if ( SHCreateItemFromParsingName(Filename, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
    goto LABEL_23;
  psz = 0LL;
  PropertyFromIDList = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)ppv + 136LL))(
                         ppv,
                         &PKEY_FileDescription,
                         &psz);
  if ( PropertyFromIDList >= 0 )
  {
    v11 = psz;
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(v11, &a4->pOleStr);
    CoTaskMemFree((LPVOID)psz);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( PropertyFromIDList < 0 )
  {
LABEL_23:
    LoadStringW(g_hinst, 0x553Eu, Buffer, 260);
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(Buffer, &a4->pOleStr);
    if ( PropertyFromIDList < 0 )
    {
LABEL_11:
      v12 = a3 & 0x8000;
      if ( (a3 & 0x8000) == 0 )
      {
        memset(&propvar, 0, sizeof(propvar));
        PropertyFromIDList = CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a2, &DEVPKEY_NAME, &propvar);
        if ( PropertyFromIDList >= 0 )
        {
          PropertyFromIDList = PropVariantToStrRet(&propvar, a4);
          PropVariantClear(&propvar);
        }
        v12 = (unsigned int)PropertyFromIDList >> 31;
      }
      if ( v12 )
      {
        ppv = 0LL;
        psz = 0LL;
        PropertyFromIDList = CAppSuggestedLocationsFolder::_CreateFolderForItem(
                               this,
                               a2,
                               &GUID_000214e6_0000_0000_c000_000000000046,
                               &ppv,
                               (struct _ITEMID_CHILD **)&psz);
        if ( PropertyFromIDList >= 0 )
        {
          if ( a3 != 1 )
            v4 = a3;
          PropertyFromIDList = (*(__int64 (__fastcall **)(void *, LPCWSTR, _QWORD, struct _STRRET *))(*(_QWORD *)ppv + 88LL))(
                                 ppv,
                                 psz,
                                 v4,
                                 a4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          ILFree((LPITEMIDLIST)psz);
        }
      }
    }
  }
  return (unsigned int)PropertyFromIDList;
}
