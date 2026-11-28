/*
 * XREFs of ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18014FED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180088DC0 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncStatusHandler::GetValue(
        CSyncStatusHandler *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT v3; // ebx
  CSyncIntegrationManager *v7; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rdx
  __int64 (__fastcall *v10)(CSyncIntegrationManager *, const struct _ITEMIDLIST_ABSOLUTE *, char, const struct _tagpropertykey *, struct tagPROPVARIANT *); // rax
  __int64 (__fastcall *v11)(CSyncIntegrationManager *, const struct _ITEMIDLIST_ABSOLUTE *, char, const struct _tagpropertykey *, struct tagPROPVARIANT *); // r8
  HRESULT SyncStatusByIdList; // eax
  CSyncIntegrationManager *v13; // [rsp+30h] [rbp-28h] BYREF
  void *ppv[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  v3 = 0;
  a3->bstrblobVal.pData = 0LL;
  if ( *((_QWORD *)this + 3) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v13);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, CSyncIntegrationManager **))this + 3))(
           *((_QWORD *)this + 3),
           &GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7,
           &v13) >= 0 )
    {
      v11 = CSyncIntegrationManager::GetSyncStatusByIdList;
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 4);
      v10 = *(__int64 (__fastcall **)(CSyncIntegrationManager *, const struct _ITEMIDLIST_ABSOLUTE *, char, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v13 + 40LL);
      LOBYTE(v11) = 1;
      if ( v10 == CSyncIntegrationManager::GetSyncStatusByIdList )
        SyncStatusByIdList = CSyncIntegrationManager::GetSyncStatusByIdList(v13, v9, 1, a2, a3);
      else
        SyncStatusByIdList = ((__int64 (__fastcall *)(CSyncIntegrationManager *, const struct _ITEMIDLIST_ABSOLUTE *, __int64 (__fastcall *)(CSyncIntegrationManager *, const struct _ITEMIDLIST_ABSOLUTE *, char, const struct _tagpropertykey *, struct tagPROPVARIANT *), const struct _tagpropertykey *))v10)(
                               v13,
                               v9,
                               v11,
                               a2);
      v3 = SyncStatusByIdList;
    }
    else
    {
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      v3 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 4), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(_QWORD, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(**((_QWORD **)this + 3) + 24LL))(
               *((_QWORD *)this + 3),
               ppv[0],
               a2,
               a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
    v7 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(CSyncIntegrationManager *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v3;
}
