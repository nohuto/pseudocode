/*
 * XREFs of ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180283440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180284504 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180285F90 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180285FC0 (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceFolder::CompareIDs(
        CAppInstanceFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int PropertyFromIDList; // ebx
  __int64 v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v10; // rcx
  int AppItemType; // eax
  int v12; // r8d
  int v13; // r8d
  CAppInstanceFolder *v14; // rcx
  CAppInstanceFolder *v15; // rcx
  int v17; // [rsp+30h] [rbp-50h] BYREF
  void *v18; // [rsp+38h] [rbp-48h] BYREF
  void *v19; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+60h] [rbp-20h] BYREF

  v17 = 0;
  memset(&propvar1, 0, sizeof(propvar1));
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a3, &PKEY_ItemId, &propvar1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&propvar2, 0, sizeof(propvar2));
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a4, &PKEY_ItemId, &propvar2);
    if ( PropertyFromIDList >= 0 )
      v17 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 4);
    PropVariantClear(&propvar2);
    if ( PropertyFromIDList >= 0 )
    {
      v9 = v17;
      if ( v17 )
        goto LABEL_17;
      if ( (a2 & 0x80000000) == 0 )
        goto LABEL_17;
      CAppInstanceFolder::_GetAppItemType(v8, a3);
      AppItemType = CAppInstanceFolder::_GetAppItemType(v10, a4);
      v9 = v12 - AppItemType;
      v17 = v12 - AppItemType;
      if ( v12 != AppItemType )
        goto LABEL_17;
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
          PropertyFromIDList = -2147024809;
          goto LABEL_18;
        }
LABEL_17:
        PropertyFromIDList = v9;
        goto LABEL_18;
      }
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                             v14,
                             a3,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v19);
      if ( PropertyFromIDList >= 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                               v15,
                               a4,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v18);
        if ( PropertyFromIDList >= 0 )
          PropertyFromIDList = (*(__int64 (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v19 + 56LL))(
                                 v19,
                                 v18,
                                 0x10000000LL,
                                 &v17);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      if ( PropertyFromIDList >= 0 )
      {
        v9 = v17;
        goto LABEL_17;
      }
    }
  }
LABEL_18:
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyFromIDList;
}
