/*
 * XREFs of ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180021420
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3280 (-BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002178C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180042D50 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E5014 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::BindToObject(
        CCDBurnFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct IBindCtx *v7; // r8
  const struct _GUID *v8; // r9
  const ITEMIDLIST *v9; // r10
  CMergedFolder *v10; // r11
  __int64 v11; // rax
  __int64 v12; // rax
  int v14; // edi
  void *v16; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( !(unsigned int)ILIsChild(a2) )
    return (unsigned int)CMergedFolder::BindToObject(v10, v9, v7, v8, a5);
  v11 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
  if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
    v11 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
  if ( v11 )
  {
    v12 = *(_QWORD *)&v8->Data1 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
    if ( *(_QWORD *)&v8->Data1 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
      v12 = *(_QWORD *)v8->Data4 - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
    if ( !v12 )
      return (unsigned int)CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
                             v10,
                             a3,
                             (const struct _ITEMID_CHILD *)v9,
                             v8,
                             a5);
    return (unsigned int)CMergedFolder::BindToObject(v10, v9, v7, v8, a5);
  }
  v16 = 0LL;
  v14 = CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
          v10,
          a3,
          (const struct _ITEMID_CHILD *)v9,
          &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
          &v16);
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v16 + 24LL))(
            v16,
            0LL,
            0LL,
            a4,
            a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v14;
}
