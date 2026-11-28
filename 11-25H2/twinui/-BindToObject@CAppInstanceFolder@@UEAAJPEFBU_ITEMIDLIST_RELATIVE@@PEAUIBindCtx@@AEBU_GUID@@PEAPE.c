/*
 * XREFs of ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180282E10
 * Callers:
 *     ?BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180283170 (-BindToStorage@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800427C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x180281D7C (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180282C54 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180283180 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802853B8 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180285CAC (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180285F90 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180285FC0 (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802860F4 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::BindToObject(
        unsigned __int64 this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **ppv)
{
  void **v9; // r14
  int v10; // eax
  struct IBindCtx *v11; // r8
  IID *v12; // r9
  int v13; // eax
  HRESULT DelegateItem; // ebx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v18; // rax
  volatile int *v19; // rdx
  __int64 v20; // rsi
  const struct _GUID *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  CAppInstanceFolder *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  HRESULT v27; // eax
  struct _ITEMIDLIST_ABSOLUTE *v29; // [rsp+60h] [rbp+30h] BYREF
  __int64 v30; // [rsp+68h] [rbp+38h] BYREF

  v9 = ppv;
  *ppv = 0LL;
  v10 = CAppInstanceFolder::_GetAppItemType() - 1;
  if ( !v10 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    DelegateItem = CAppInstanceFolder::_GetDelegateItem(
                     v24,
                     a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v25 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
        v25 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
      if ( !v25 )
        goto LABEL_49;
      v26 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
        v26 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
      if ( v26 )
        v27 = (*((__int64 (__fastcall **)(void **, struct IBindCtx *, const GUID *, const struct _GUID *, void **))*ppv
               + 3))(
                ppv,
                a3,
                &BHID_SFObject,
                a4,
                v9);
      else
LABEL_49:
        v27 = SHCreateRelatedItem(ppv, a4, v9);
      DelegateItem = v27;
    }
    goto LABEL_51;
  }
  v13 = v10 - 1;
  if ( !v13 )
  {
    v18 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v18 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    if ( v18 )
    {
      v22 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
        v22 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
      if ( !v22 )
        return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 32), a2, v11, v12, v9);
      v23 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IStream.Data1;
      if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IStream.Data1 )
        v23 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IStream.Data4;
      if ( !v23 && (unsigned int)BindCtx_ContainsObject(a3, L"BindToLocalStream") )
        return (unsigned int)CAppInstanceFolder::_BindToLocalCopy((CAppInstanceFolder *)(this - 32), a2, a3, 1, a4, v9);
      return (unsigned int)-2147467259;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    DelegateItem = SHCreateItemWithParent(
                     0LL,
                     (IShellFolder *)(this & ((unsigned __int128)-(__int128)(this - 32) >> 64)),
                     (LPCITEMIDLIST)a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      v29 = (struct _ITEMIDLIST_ABSOLUTE *)ppv;
      Microsoft::WRL::Details::Make<CAppItemPropertyStoreFactory,IShellItem *>(&v30, (__int64 *)&v29);
      v20 = v30;
      if ( v30 )
      {
        *v9 = 0LL;
        if ( InlineIsEqualGUID(a4, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *v9 = (void *)v20;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
          DelegateItem = 0;
        }
        else if ( InlineIsEqualGUID(v21, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5) )
        {
          *v9 = (void *)v20;
          DelegateItem = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
        }
        else
        {
          DelegateItem = -2147467262;
        }
      }
      else
      {
        DelegateItem = -2147024882;
      }
      if ( v20 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
          v20,
          v19);
    }
LABEL_51:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)DelegateItem;
  }
  if ( v13 != 1 )
    return (unsigned int)-2147024809;
  v15 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IShellFolder.Data1;
  if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IShellFolder.Data1 )
    v15 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IShellFolder.Data4;
  if ( v15 )
  {
    v16 = *(_QWORD *)&v12->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
    if ( *(_QWORD *)&v12->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
      v16 = *(_QWORD *)v12->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
    if ( !v16 )
      return (unsigned int)CAppInstanceFolder::_GetPropertyStore((CAppInstanceFolder *)(this - 32), a2, v11, v12, v9);
    return (unsigned int)-2147467259;
  }
  v29 = 0LL;
  DelegateItem = SHILCombine(*(const struct _ITEMIDLIST_ABSOLUTE **)(this + 32), a2, &v29);
  if ( DelegateItem >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    DelegateItem = CAppInstanceFolder_CreateInstance(&GUID_000214ea_0000_0000_c000_000000000046, (void **)&ppv);
    if ( DelegateItem >= 0 )
    {
      DelegateItem = (*((__int64 (__fastcall **)(void **, struct _ITEMIDLIST_ABSOLUTE *))*ppv + 4))(ppv, v29);
      if ( DelegateItem >= 0 )
        DelegateItem = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*ppv)(ppv, a4, v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v29);
  return (unsigned int)DelegateItem;
}
