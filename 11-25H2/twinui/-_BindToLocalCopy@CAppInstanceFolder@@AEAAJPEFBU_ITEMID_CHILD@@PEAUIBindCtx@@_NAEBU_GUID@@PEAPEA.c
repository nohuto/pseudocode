/*
 * XREFs of ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180285CAC
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180282E10 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802860F4 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x180284284 (-GetFileAttributesFromSFGAOFlags@@YAKK@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802845B4 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RE.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802853EC (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     IPropertyStore_GetString @ 0x180373EC0 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x180373F4C (IPropertyStore_GetUInt32.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x18037B988 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::_BindToLocalCopy(
        CAppInstanceFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        char a4,
        const struct _GUID *riid,
        void **ppv)
{
  int SyncEventForDownload; // ebx
  DWORD v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  DWORD FileAttributesFromSFGAOFlags; // eax
  void *v16; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *ppvItem; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+20h] BYREF
  __int64 v21; // [rsp+78h] [rbp+28h] BYREF

  ppvItem = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
  SyncEventForDownload = SHCreateItemWithParent(
                           0LL,
                           (IShellFolder *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)),
                           a2,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&ppvItem);
  if ( SyncEventForDownload >= 0 )
  {
    hHandle = 0LL;
    SyncEventForDownload = _GetSyncEventForDownload(
                             ppvItem,
                             &PKEY_AppToAppItemLocalFileName,
                             L"StreamSync",
                             0,
                             &hHandle);
    if ( SyncEventForDownload >= 0 )
    {
      SyncEventForDownload = -2147467259;
      v11 = WaitForSingleObject(hHandle, -(a4 != 0));
      if ( v11 == 258 )
      {
        SyncEventForDownload = PSCreateMemoryPropertyStore(riid, ppv);
      }
      else if ( !v11 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
        SyncEventForDownload = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                 (__int64)a2,
                                 v12,
                                 &v21);
        if ( SyncEventForDownload >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          SyncEventForDownload = IPropertyStore_GetString(v21, &PKEY_AppToAppItemLocalFileName, &pv);
          if ( SyncEventForDownload >= 0 )
          {
            v20 = 0;
            SyncEventForDownload = IPropertyStore_GetUInt32(v21, v13, &v20);
            if ( SyncEventForDownload >= 0 )
            {
              v16 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
              FileAttributesFromSFGAOFlags = GetFileAttributesFromSFGAOFlags(v20);
              SyncEventForDownload = SHSimpleItemFromAttributes(
                                       (PCWSTR)pv,
                                       FileAttributesFromSFGAOFlags,
                                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       &v16);
              if ( SyncEventForDownload >= 0 )
                SyncEventForDownload = (*(__int64 (__fastcall **)(void *, struct IBindCtx *, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v16 + 24LL))(
                                         v16,
                                         a3,
                                         &BHID_SFObject,
                                         riid,
                                         ppv);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      }
    }
    CAutoHandle<void *>::~CAutoHandle<void *>(&hHandle);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
  return (unsigned int)SyncEventForDownload;
}
