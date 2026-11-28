/*
 * XREFs of ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CB050
 * Callers:
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CAFD0 (-GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROP.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F472C (-s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::GetPropertyStore(
        CCDBurnFolderPropertyStoreFactory *this,
        unsigned int a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  char v5; // r15
  HRESULT v8; // ebx
  const struct _ITEMID_CHILD *v9; // rdx
  struct CCDBurnFolder *v10; // rcx
  IUnknown *v12; // [rsp+30h] [rbp-38h] BYREF
  void *v13; // [rsp+38h] [rbp-30h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+40h] [rbp-28h] BYREF

  v12 = 0LL;
  v5 = a2;
  *ppv = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUnknown *, GUID *, IUnknown **))(**((_QWORD **)this + 4) + 24LL))(
         *((_QWORD *)this + 4),
         a2,
         a3,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v12);
  if ( v8 >= 0 )
  {
    if ( (v5 & 2) != 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
             v12,
             a4,
             ppv);
    }
    else
    {
      v9 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 2);
      v10 = (struct CCDBurnFolder *)*((_QWORD *)this + 3);
      v13 = 0LL;
      v8 = CCDBurnFolderPropertyStore::s_CreateInstance(v10, v9, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v13);
      if ( v8 >= 0 )
      {
        prgpunkStores[0] = (IUnknown *)v13;
        prgpunkStores[1] = v12;
        v8 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v8;
}
