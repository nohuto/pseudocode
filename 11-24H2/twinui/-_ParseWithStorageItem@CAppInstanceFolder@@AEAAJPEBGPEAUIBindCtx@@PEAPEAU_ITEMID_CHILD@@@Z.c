/*
 * XREFs of ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180287170
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802857C0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180285164 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1802874B4 (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 *     IPropertyStore_SetBool @ 0x180374D00 (IPropertyStore_SetBool.c)
 *     IPropertyStore_SetString @ 0x180374D4C (IPropertyStore_SetString.c)
 *     IPropertyStore_SetUInt32 @ 0x180374D8C (IPropertyStore_SetUInt32.c)
 *     IPropertyStore_SetIDList @ 0x180374DCC (IPropertyStore_SetIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CAppInstanceFolder::_ParseWithStorageItem(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  HRESULT Service; // esi
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, unsigned int *, GUID *, IUnknown **); // rdi
  __int64 v10; // rdx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, LPITEMIDLIST *); // rdi
  HRESULT v13; // eax
  void *v14; // rbx
  int (__fastcall *v15)(void *, GUID *, LPITEMIDLIST *); // rdi
  LPITEMIDLIST v16; // rbx
  void (__fastcall *v17)(LPITEMIDLIST, __int64 *); // rdi
  struct _ITEMID_CHILD *v18; // rbx
  unsigned int v20; // [rsp+30h] [rbp-50h] BYREF
  void *ppv; // [rsp+38h] [rbp-48h] BYREF
  void *v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  __int128 v26; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Service = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( Service >= 0 )
  {
    v23 = 0LL;
    Service = IPropertyStore_SetString(ppv, &PKEY_ItemId);
    if ( Service >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      if ( (int)GetObjectFromBindCtx(a3, L"ParseWithStorageItem", &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, &v22) < 0 )
      {
        Service = IPropertyStore_SetBool(ppv, &PKEY_IsSimpleItem, 1LL);
      }
      else
      {
        v20 = 0;
        punk = 0LL;
        v8 = v22;
        v9 = *(__int64 (__fastcall **)(void *, unsigned int *, GUID *, IUnknown **))(*(_QWORD *)v22 + 40LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
        Service = v9(v8, &v20, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &punk);
        if ( Service >= 0 )
        {
          ppidl = 0LL;
          Service = SHGetIDListFromObject(punk, &ppidl);
          if ( Service >= 0 )
          {
            Service = IPropertyStore_SetIDList(ppv, v10, ppidl);
            if ( Service >= 0 )
              Service = IPropertyStore_SetUInt32(ppv, &PKEY_StorageItemCreationFlags, v20);
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
          if ( Service >= 0 )
          {
            ppidl = 0LL;
            v11 = v22;
            v12 = *(__int64 (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)v22 + 48LL);
            CoTaskMemFree(0LL);
            Service = v12(v11, &ppidl);
            if ( Service >= 0 )
            {
              if ( ppidl )
              {
                v13 = IPropertyStore_SetString(ppv, &PKEY_AppUserModel_PackageFamilyName);
              }
              else
              {
                v26 = 0LL;
                v27 = 0LL;
                LOWORD(v26) = 1;
                v13 = (*(__int64 (__fastcall **)(void *, __int128 *, __int128 *))(*(_QWORD *)ppv + 48LL))(
                        ppv,
                        &PKEY_AppUserModel_PackageFamilyName,
                        &v26);
              }
              Service = v13;
            }
            CoTaskMemFree(ppidl);
            if ( Service >= 0 )
            {
              ppidl = 0LL;
              v14 = v22;
              v15 = **(int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))v22;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
              if ( v15(v14, &GUID_60306531_a483_4753_a0b5_45b57ed97e02, &ppidl) >= 0 )
              {
                v16 = ppidl;
                v17 = *(void (__fastcall **)(LPITEMIDLIST, __int64 *))(*(_QWORD *)&ppidl->mkid.cb + 56LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                v17(v16, &v23);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppidl);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      if ( Service >= 0 )
      {
        punk = (IUnknown *)0x100000001LL;
        ppidl = 0LL;
        Service = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(&punk, ppv, &ppidl, *((_QWORD *)this + 7));
        if ( Service >= 0 )
        {
          v18 = (struct _ITEMID_CHILD *)ppidl;
          if ( !v23 )
            goto LABEL_26;
          punk = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          Service = IUnknown_QueryService(
                      *((IUnknown **)this + 2),
                      &IID_IHostedApplicationView,
                      &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                      (void **)&punk);
          if ( Service >= 0 )
            Service = ((__int64 (__fastcall *)(IUnknown *, struct _ITEMID_CHILD *, __int64))punk->__vftable[1].AddRef)(
                        punk,
                        v18,
                        v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          if ( Service >= 0 )
          {
LABEL_26:
            ppidl = 0LL;
            *a4 = v18;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Service;
}
