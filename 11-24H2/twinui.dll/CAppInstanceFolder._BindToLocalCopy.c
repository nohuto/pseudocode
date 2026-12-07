/*
 * XREFs of ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetString
 *     IPropertyStore_GetUInt32
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::_BindToLocalCopy(
        CAppInstanceFolder *this,
        ITEMIDLIST *a2,
        struct IBindCtx *a3,
        char a4,
        const struct _GUID *riid,
        void **ppv)
{
  int SyncEventForDownload; // ebx
  DWORD v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rdx
  DWORD FileAttributesFromSFGAOFlags; // eax
  void *v17; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *ppvItem; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+70h] [rbp+20h] BYREF
  __int64 v22; // [rsp+78h] [rbp+28h] BYREF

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
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
        SyncEventForDownload = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                 &a2->mkid.cb,
                                 v12,
                                 &v22,
                                 v13);
        if ( SyncEventForDownload >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          SyncEventForDownload = IPropertyStore_GetString(v22, (__int64)&PKEY_AppToAppItemLocalFileName, (PWSTR *)&pv);
          if ( SyncEventForDownload >= 0 )
          {
            v21 = 0;
            SyncEventForDownload = IPropertyStore_GetUInt32(v22, v14, &v21);
            if ( SyncEventForDownload >= 0 )
            {
              v17 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
              FileAttributesFromSFGAOFlags = GetFileAttributesFromSFGAOFlags(v21);
              SyncEventForDownload = SHSimpleItemFromAttributes(
                                       (PCWSTR)pv,
                                       FileAttributesFromSFGAOFlags,
                                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       &v17);
              if ( SyncEventForDownload >= 0 )
              {
                SyncEventForDownload = (*(__int64 (__fastcall **)(void *, struct IBindCtx *, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v17 + 24LL))(
                                         v17,
                                         a3,
                                         &BHID_SFObject,
                                         riid,
                                         ppv);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
            }
          }
          CoTaskMemFree(pv);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
      }
    }
    CAutoHandle<void *>::~CAutoHandle<void *>(&hHandle);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvItem);
  return (unsigned int)SyncEventForDownload;
}
