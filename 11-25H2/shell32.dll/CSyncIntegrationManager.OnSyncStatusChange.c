/*
 * XREFs of ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLocked@?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEBA_NXZ
 *     ?Lock@Mutex@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockWithStatusT@UMutexTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@K@Z
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     _AddEntryToArray
 *     _DoesChangeAffectItem
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetString
 *     IPropertyStore_GetUInt32
 *     McTemplateU0jzqqzzz_EventWriteTransfer
 */

__int64 __fastcall CSyncIntegrationManager::OnSyncStatusChange(
        __int64 a1,
        struct _GUID *a2,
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
  const wchar_t *v21; // r8
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rcx
  unsigned __int64 v24; // rsi
  __int64 (__fastcall ****v25)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ****v26)(_QWORD, GUID *, __int64 *); // r12
  GUID *v27; // rbx
  const ITEMIDLIST *v28; // rax
  const ITEMIDLIST *v29; // rax
  __int64 (__fastcall ****v30)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ****v31)(_QWORD, GUID *, __int64 *); // r14
  signed int LastError; // eax
  IUnknown *punk; // [rsp+58h] [rbp-79h] BYREF
  ULONG v35; // [rsp+60h] [rbp-71h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-69h] BYREF
  LPVOID v37; // [rsp+70h] [rbp-61h] BYREF
  __int64 v38; // [rsp+78h] [rbp-59h]
  __int64 v39; // [rsp+80h] [rbp-51h]
  __int64 v40; // [rsp+88h] [rbp-49h]
  LPVOID v41; // [rsp+90h] [rbp-41h] BYREF
  HANDLE hMutex; // [rsp+98h] [rbp-39h]
  __int64 v43; // [rsp+A0h] [rbp-31h]
  PROPVARIANT pv; // [rsp+A8h] [rbp-29h] BYREF
  LPVOID v45; // [rsp+C0h] [rbp-11h] BYREF
  __int64 v46; // [rsp+C8h] [rbp-9h]
  __int64 v47; // [rsp+D0h] [rbp-1h]
  struct _GUID *v48; // [rsp+D8h] [rbp+7h]
  __int64 v49; // [rsp+E0h] [rbp+Fh]

  v5 = a4;
  v48 = a2;
  v8 = a1;
  v49 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
  {
    goto LABEL_18;
  }
  lpVtbl = a3->lpVtbl;
  v37 = 0LL;
  v38 = -1LL;
  v39 = -1LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a3, 2147844096LL, &v37) >= 0 )
  {
    goto LABEL_3;
  }
  GetDisplayName = a3->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
  v38 = -1LL;
  v39 = -1LL;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))GetDisplayName)(a3, 2147647488LL, &v37) >= 0 )
  {
    v5 = a4;
LABEL_3:
    v35 = 0;
    *(_QWORD *)&pv.vt = 0LL;
    v45 = 0LL;
    v41 = 0LL;
    IPropertyStore_GetUInt32((__int64)a5, (__int64)&PKEY_Sync_ItemState, &v35);
    if ( *(_QWORD *)&pv.vt )
    {
      CoTaskMemFree(*(LPVOID *)&pv.vt);
    }
    pv.hVal.QuadPart = -1LL;
    pv.bstrblobVal.pData = (BYTE *)-1LL;
    IPropertyStore_GetString((__int64)a5, (__int64)&PKEY_Sync_ItemStatusText, (PWSTR *)&pv);
    if ( v45 )
    {
      CoTaskMemFree(v45);
    }
    v46 = -1LL;
    v47 = -1LL;
    IPropertyStore_GetString((__int64)a5, (__int64)&PKEY_Sync_ItemStatusDescription, (PWSTR *)&v45);
    if ( v41 )
    {
      CoTaskMemFree(v41);
    }
    hMutex = (HANDLE)-1LL;
    v43 = -1LL;
    IPropertyStore_GetString((__int64)a5, (__int64)&PKEY_Sync_ItemStatusAction, (PWSTR *)&v41);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v21 = &pszStart;
      v22 = &pszStart;
      v23 = &pszStart;
      if ( v41 )
      {
        v22 = (const wchar_t *)v41;
      }
      if ( v45 )
      {
        v23 = (const wchar_t *)v45;
      }
      if ( *(_QWORD *)&pv.vt )
      {
        v21 = *(const wchar_t **)&pv.vt;
      }
      McTemplateU0jzqqzzz_EventWriteTransfer(
        (__int64)v23,
        (__int64)v22,
        (__int64)a2,
        (const wchar_t *)v37,
        v5,
        v35,
        v21,
        v23,
        v22);
    }
    if ( v41 )
    {
      CoTaskMemFree(v41);
      v41 = 0LL;
    }
    hMutex = 0LL;
    v43 = 0LL;
    if ( v45 )
    {
      CoTaskMemFree(v45);
      v45 = 0LL;
    }
    v46 = 0LL;
    v47 = 0LL;
    if ( *(_QWORD *)&pv.vt )
    {
      CoTaskMemFree(*(LPVOID *)&pv.vt);
    }
  }
  if ( v37 )
  {
    CoTaskMemFree(v37);
  }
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
      v35 = 0;
      v10 = ((unsigned int (__fastcall *)(IUnknown *, __int64, ULONG *))punk->lpVtbl[2].QueryInterface)(
              punk,
              0x40000000LL,
              &v35) == 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( v15 >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punk);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(
                   (CSyncIntegrationManager *)(v8 - 8),
                   (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                   (struct ISyncStatusCacheEntry **)&punk);
    v17 = punk;
    if ( !CacheEntry )
    {
      QueryInterface = punk->lpVtbl[4].QueryInterface;
      if ( (char *)QueryInterface == (char *)Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange )
      {
        Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
          (Windows::Shell::SyncStatus::CCacheEntry *)punk,
          a2,
          a5);
      }
      else
      {
        ((void (__fastcall *)(IUnknown *, struct _GUID *, struct IPropertyStore *))QueryInterface)(punk, a2, a5);
      }
    }
    if ( v10 && (a4 & 3) != 0 )
    {
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v24 = 0LL;
      v40 = 0LL;
      Microsoft::WRL::Wrappers::Mutex::Lock(v8 + 160, (__int64)&v41, 0x1F4u);
      if ( Microsoft::WRL::Wrappers::Details::SyncLockWithStatusT<Microsoft::WRL::Wrappers::HandleTraits::MutexTraits>::IsLocked((__int64)&v41) )
      {
        v25 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(v8 + 88);
        v26 = &v25[*(_QWORD *)(v8 + 96)];
        if ( v25 != v26 )
        {
          if ( (a4 & 4) != 0 )
          {
            v27 = v48;
            do
            {
              v28 = (const ITEMIDLIST *)((__int64 (__fastcall *)(_QWORD))(**v25)[19])(*v25);
              if ( DoesChangeAffectItem(ppidl, v28, a4) )
              {
                (**v25)[12](*v25, v27, (__int64 *)a5);
              }
              ++v25;
            }
            while ( v25 != v26 );
            v8 = v49;
          }
          else
          {
            do
            {
              v29 = (const ITEMIDLIST *)((__int64 (__fastcall *)(_QWORD))(**v25)[19])(*v25);
              if ( DoesChangeAffectItem(ppidl, v29, a4) )
              {
                AddEntryToArray((__int64 *)&v37, v25);
              }
              ++v25;
            }
            while ( v25 != v26 );
            v24 = v38;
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
                AddEntryToArray((__int64 *)&v37, v30);
              }
              ++v30;
            }
            while ( v30 != v31 );
            v24 = v38;
          }
          v14 = 0LL;
        }
        PropVariantClear(&pv);
        if ( !ReleaseMutex(hMutex) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
          }
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
          __debugbreak();
        }
      }
      if ( v24 )
      {
        do
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v37 + v14) + 104LL))(*((_QWORD *)v37 + v14));
          ++v14;
        }
        while ( v14 < v24 );
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v37);
    }
    ILFree(ppidl);
    if ( v17 )
    {
      ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
    }
  }
  return (unsigned int)v15;
}
