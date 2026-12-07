/*
 * XREFs of ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceFolder::_GetPropertyStore(
        CAppInstanceFolder *this,
        ITEMIDLIST *a2,
        struct IBindCtx *a3,
        IID *riid,
        IUnknown *ppv)
{
  void **p_lpVtbl; // rdi
  __int64 v10; // rdx
  __int64 v11; // r9
  int PropertyStorageFromIDList; // ebx
  void *v14; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[3]; // [rsp+38h] [rbp-18h] BYREF

  p_lpVtbl = (void **)&ppv->lpVtbl;
  ppv->lpVtbl = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  PropertyStorageFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                &a2->mkid.cb,
                                v10,
                                &ppv,
                                v11);
  if ( PropertyStorageFromIDList >= 0 )
  {
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"BindToLocalStream") )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      PropertyStorageFromIDList = CAppInstanceFolder::_BindToLocalCopy(
                                    this,
                                    a2,
                                    a3,
                                    0,
                                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                    &v14);
      if ( PropertyStorageFromIDList >= 0 )
      {
        prgpunkStores[0] = ppv;
        prgpunkStores[1] = (IUnknown *)v14;
        PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, riid, p_lpVtbl);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    }
    else
    {
      PropertyStorageFromIDList = ((__int64 (__fastcall *)(IUnknown *, IID *, void **))ppv->lpVtbl->QueryInterface)(
                                    ppv,
                                    riid,
                                    p_lpVtbl);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)PropertyStorageFromIDList;
}
