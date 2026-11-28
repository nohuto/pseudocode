/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180088860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _AddEntryToArray @ 0x18001EDF0 (_AddEntryToArray.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180089488 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180089C48 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180089D68 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     IPropertyStore_GetString @ 0x18008A294 (IPropertyStore_GetString.c)
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x18008A320 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18008A7DC (IPropertyStore_GetUInt32.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x18008BCAC (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18015EBD8 (-IsLocked@-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrapp.c)
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z @ 0x18016029C (-Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrapp.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18022F7B0 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _DoesChangeAffectItem @ 0x18059E11C (_DoesChangeAffectItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(
        __int64 a1,
        const struct _GUID *a2,
        struct IShellItem *a3,
        char a4,
        struct IPropertyStore *a5)
{
  char v5; // bl
  __int64 v8; // r13
  struct IShellItemVtbl *lpVtbl; // rax
  bool v10; // si
  struct IBindCtx *v11; // rdx
  const struct _GUID *v12; // r8
  int UnaliasedItem; // eax
  unsigned __int64 v14; // rdi
  HRESULT v15; // r15d
  int CacheEntry; // eax
  IUnknown *v17; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  const WCHAR *v21; // r8
  const WCHAR *v22; // rdx
  const WCHAR *v23; // rcx
  unsigned __int64 v24; // rsi
  __int64 (__fastcall ****v25)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ****v26)(_QWORD, GUID *, __int64 *); // r12
  GUID *v27; // rbx
  const ITEMIDLIST *v28; // rax
  const ITEMIDLIST *v29; // rax
  __int64 (__fastcall ****v30)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ****v31)(_QWORD, GUID *, __int64 *); // r14
  signed int LastError; // eax
  int v33; // edx
  unsigned int v34; // r8d
  IUnknown *punk; // [rsp+58h] [rbp-79h] BYREF
  int v37; // [rsp+60h] [rbp-71h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-69h] BYREF
  LPVOID v39; // [rsp+70h] [rbp-61h] BYREF
  __int64 v40; // [rsp+78h] [rbp-59h]
  __int64 v41; // [rsp+80h] [rbp-51h]
  __int64 v42; // [rsp+88h] [rbp-49h]
  LPVOID v43; // [rsp+90h] [rbp-41h] BYREF
  HANDLE hMutex; // [rsp+98h] [rbp-39h]
  __int64 v45; // [rsp+A0h] [rbp-31h]
  PROPVARIANT pv; // [rsp+A8h] [rbp-29h] BYREF
  LPVOID v47; // [rsp+C0h] [rbp-11h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-9h]
  __int64 v49; // [rsp+D0h] [rbp-1h]
  const struct _GUID *v50; // [rsp+D8h] [rbp+7h]
  __int64 v51; // [rsp+E0h] [rbp+Fh]

  v5 = a4;
  v50 = a2;
  v8 = a1;
  v51 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    goto LABEL_18;
  lpVtbl = a3->lpVtbl;
  v39 = 0LL;
  v40 = -1LL;
  v41 = -1LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a3, 2147844096LL, &v39) >= 0 )
    goto LABEL_3;
  GetDisplayName = a3->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v39);
  v40 = -1LL;
  v41 = -1LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a3, 2147647488LL, &v39) >= 0 )
  {
    v5 = a4;
LABEL_3:
    v37 = 0;
    *(_QWORD *)&pv.vt = 0LL;
    v47 = 0LL;
    v43 = 0LL;
    IPropertyStore_GetUInt32(a5, &PKEY_Sync_ItemState, &v37);
    if ( *(_QWORD *)&pv.vt )
      CoTaskMemFree(*(LPVOID *)&pv.vt);
    pv.hVal.QuadPart = -1LL;
    pv.bstrblobVal.pData = (BYTE *)-1LL;
    IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusText, &pv);
    if ( v47 )
      CoTaskMemFree(v47);
    v48 = -1LL;
    v49 = -1LL;
    IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusDescription, &v47);
    if ( v43 )
      CoTaskMemFree(v43);
    hMutex = (HANDLE)-1LL;
    v45 = -1LL;
    IPropertyStore_GetString(a5, &PKEY_Sync_ItemStatusAction, &v43);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v21 = &pszStart;
      v22 = &pszStart;
      v23 = &pszStart;
      if ( v43 )
        v22 = (const WCHAR *)v43;
      if ( v47 )
        v23 = (const WCHAR *)v47;
      if ( *(_QWORD *)&pv.vt )
        v21 = *(const WCHAR **)&pv.vt;
      McTemplateU0jzqqzzz_EventWriteTransfer(
        (_DWORD)v23,
        (_DWORD)v22,
        (_DWORD)a2,
        (_DWORD)v39,
        v5,
        v37,
        (__int64)v21,
        (__int64)v23,
        (__int64)v22);
    }
    if ( v43 )
    {
      CoTaskMemFree(v43);
      v43 = 0LL;
    }
    hMutex = 0LL;
    v45 = 0LL;
    if ( v47 )
    {
      CoTaskMemFree(v47);
      v47 = 0LL;
    }
    v48 = 0LL;
    v49 = 0LL;
    if ( *(_QWORD *)&pv.vt )
      CoTaskMemFree(*(LPVOID *)&pv.vt);
  }
  if ( v39 )
    CoTaskMemFree(v39);
LABEL_18:
  ppidl = 0LL;
  v10 = 0;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  UnaliasedItem = GetUnaliasedItem(a3, v11, v12, (void **)&punk);
  v14 = 0LL;
  v15 = UnaliasedItem;
  if ( UnaliasedItem >= 0 )
  {
    v15 = SHGetIDListFromObject(punk, &ppidl);
    if ( v15 >= 0 )
    {
      v37 = 0;
      v10 = ((unsigned int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(
              punk,
              0x40000000LL,
              &v37) == 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( v15 >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&punk);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(v8 - 8),
                   (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                   (struct ISyncStatusCacheEntry **)&punk);
    v17 = punk;
    if ( !CacheEntry )
    {
      QueryInterface = punk->lpVtbl[4].QueryInterface;
      if ( (char *)QueryInterface == (char *)Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange )
        Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
          (Windows::Shell::SyncStatus::CCacheEntry *)punk,
          a2,
          a5);
      else
        ((void (__fastcall *)(IUnknown *, const struct _GUID *, struct IPropertyStore *))QueryInterface)(punk, a2, a5);
    }
    if ( v10 && (a4 & 3) != 0 )
    {
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      v24 = 0LL;
      v42 = 0LL;
      Microsoft::WRL::Wrappers::Mutex::Lock(v8 + 160, &v43, 500LL);
      if ( (unsigned __int8)Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked(&v43) )
      {
        v25 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(v8 + 88);
        v26 = &v25[*(_QWORD *)(v8 + 96)];
        if ( v25 != v26 )
        {
          if ( (a4 & 4) != 0 )
          {
            v27 = (GUID *)v50;
            do
            {
              v28 = (const ITEMIDLIST *)((__int64 (__fastcall *)(_QWORD))(**v25)[19])(*v25);
              if ( (unsigned __int8)DoesChangeAffectItem(ppidl, v28) )
                (**v25)[12](*v25, v27, (__int64 *)a5);
              ++v25;
            }
            while ( v25 != v26 );
            v8 = v51;
          }
          else
          {
            do
            {
              v29 = (const ITEMIDLIST *)((__int64 (__fastcall *)(_QWORD))(**v25)[19])(*v25);
              if ( (unsigned __int8)DoesChangeAffectItem(ppidl, v29) )
                AddEntryToArray((__int64 *)&v39, v25);
              ++v25;
            }
            while ( v25 != v26 );
            v24 = v40;
          }
          v17 = punk;
        }
        v14 = 0LL;
        pv.vt = 0;
        if ( v17
          && ((int (__fastcall *)(IUnknown *, __int128 *, PROPVARIANT *))v17->lpVtbl[1].Release)(
               v17,
               &PKEY_Sync_ItemState,
               &pv) >= 0
          && pv.vt == 19
          && pv.lVal == 3 )
        {
          v30 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(v8 + 88);
          v31 = &v30[*(_QWORD *)(v8 + 96)];
          if ( v30 != v31 )
          {
            do
            {
              if ( !((unsigned __int8 (__fastcall *)(_QWORD, LPITEMIDLIST))(**v30)[17])(*v30, ppidl)
                && ((unsigned __int8 (__fastcall *)(_QWORD, LPITEMIDLIST))(**v30)[20])(*v30, ppidl) )
              {
                AddEntryToArray((__int64 *)&v39, v30);
              }
              ++v30;
            }
            while ( v30 != v31 );
            v24 = v40;
          }
          v14 = 0LL;
        }
        PropVariantClear(&pv);
        if ( !ReleaseMutex(hMutex) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v33, v34);
          __debugbreak();
        }
      }
      if ( v24 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v39 + v14) + 104LL))(*((_QWORD *)v39 + v14));
          ++v14;
        }
        while ( v14 < v24 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v39);
    }
    ILFree(ppidl);
    if ( v17 )
      ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)v15;
}
