/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ??1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ
 *     ?Clone@CIdListContainer_Policy@SyncStatus@Shell@Windows@@SAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU5@@Z
 *     ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z
 *     ?GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0jq_EventWriteTransfer
 *     McTemplateU0jz_EventWriteTransfer
 *     memmove_0
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const ITEMIDLIST *a2,
        char a3,
        struct _tagpropertykey *a4,
        struct tagPROPVARIANT *a5)
{
  CSyncIntegrationManager *v5; // r15
  int UnaliasedIDList; // edi
  enum PSC_STATE v9; // r12d
  __int128 *v10; // rax
  char v11; // r14
  __int128 v12; // xmm0
  CSyncStatusProviderInfo **v13; // rsi
  CSyncStatusProviderInfo **v14; // rdi
  CSyncStatusProviderInfo *v15; // rbx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(CSyncStatusProviderInfo *, enum SYNCSTATUS_PROVIDER_STATE *); // rax
  int State; // eax
  __int64 v19; // rax
  __int64 (__fastcall *v20)(CSyncStatusProviderInfo *, struct _GUID *); // rax
  int SyncProviderId; // eax
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  void *v24; // r14
  DWORD v25; // eax
  DWORD v26; // r12d
  ITEMIDLIST *v27; // rbx
  _QWORD *v28; // rsi
  __int64 v29; // rdx
  struct _ITEMIDLIST_ABSOLUTE **v30; // rsi
  unsigned __int64 v31; // rax
  __int64 v32; // rsi
  Windows::Shell::SyncStatus::CCacheEntry *v33; // rcx
  CSyncStatusProviderInfo **v35; // rsi
  CSyncStatusProviderInfo **v36; // r13
  CSyncStatusProviderInfo *v37; // rbx
  __int64 v38; // rax
  __int64 (__fastcall *v39)(CSyncStatusProviderInfo *, enum SYNCSTATUS_PROVIDER_STATE *); // rax
  int v40; // eax
  ULONGLONG v41; // rdx
  bool (__fastcall *v42)(Windows::Shell::SyncStatus::CCacheEntry *, ULONGLONG); // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  const wchar_t *v47; // r9
  _QWORD *v48; // rax
  signed int LastError; // eax
  enum PSC_STATE v50; // [rsp+30h] [rbp-61h] BYREF
  void *ppv; // [rsp+38h] [rbp-59h] BYREF
  Windows::Shell::SyncStatus::CCacheEntry *v52; // [rsp+40h] [rbp-51h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-49h] BYREF
  CSyncStatusProviderInfo **v54; // [rsp+50h] [rbp-41h] BYREF
  __int64 v55; // [rsp+58h] [rbp-39h]
  __int64 v56; // [rsp+60h] [rbp-31h]
  __int64 v57; // [rsp+68h] [rbp-29h]
  CSyncIntegrationManager *v58; // [rsp+70h] [rbp-21h]
  CSyncIntegrationManager *v59; // [rsp+78h] [rbp-19h]
  LPVOID pv[2]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v61; // [rsp+90h] [rbp-1h]
  __int128 v62; // [rsp+98h] [rbp+7h] BYREF

  pidl = 0LL;
  v5 = this;
  v58 = this;
  UnaliasedIDList = GetUnaliasedIDList(a2, &pidl);
  if ( UnaliasedIDList < 0 )
  {
    return (unsigned int)UnaliasedIDList;
  }
  v52 = 0LL;
  v50 = PSC_DIRTY;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v52);
  v59 = (CSyncIntegrationManager *)((char *)v5 - 8);
  LODWORD(ppv) = CSyncIntegrationManager::_GetValueAndStateFromCache(
                   (CSyncIntegrationManager *)((char *)v5 - 8),
                   pidl,
                   a4,
                   a5,
                   &v50,
                   &v52);
  UnaliasedIDList = (int)ppv;
  if ( (int)ppv >= 0 && a3 )
  {
    if ( v50 )
    {
      goto LABEL_5;
    }
    v41 = *((_QWORD *)v5 + 15);
    if ( !v41 )
    {
      v41 = 300000LL;
    }
    v42 = *(bool (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *, ULONGLONG))(*(_QWORD *)v52 + 144LL);
    if ( v42 == Windows::Shell::SyncStatus::CCacheEntry::HasExpired
       ? Windows::Shell::SyncStatus::CCacheEntry::HasExpired(v52, v41)
       : v42(v52, v41) )
    {
LABEL_5:
      v9 = PSC_READONLY;
      v62 = 0LL;
      if ( v52 )
      {
        v10 = (__int128 *)(*(__int64 (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *, LPVOID *))(*(_QWORD *)v52 + 120LL))(
                            v52,
                            pv);
        v54 = 0LL;
        v55 = 0LL;
        v11 = 0;
        v56 = 0LL;
        v12 = *v10;
        v57 = 0LL;
        v62 = v12;
        CSyncIntegrationManager::_GetProviderArray((_QWORD *)v5 - 1, &v54);
        v13 = v54;
        v14 = &v54[v55];
        while ( v13 != v14 )
        {
          v15 = *v13;
          if ( *v13 )
          {
            (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v15 + 8LL))(*v13);
          }
          v16 = *(_QWORD *)v15;
          v50 = PSC_NORMAL;
          v17 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *, enum SYNCSTATUS_PROVIDER_STATE *))(v16 + 48);
          if ( v17 == CSyncStatusProviderInfo::GetState )
          {
            State = CSyncStatusProviderInfo::GetState(v15, (enum SYNCSTATUS_PROVIDER_STATE *)&v50);
          }
          else
          {
            State = v17(v15, (enum SYNCSTATUS_PROVIDER_STATE *)&v50);
          }
          if ( State >= 0 )
          {
            v19 = *(_QWORD *)v15;
            if ( v50 == PSC_NOTINSOURCE )
            {
              v11 = 1;
            }
            *(_OWORD *)pv = 0LL;
            v20 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *, struct _GUID *))(v19 + 24);
            if ( v20 == CSyncStatusProviderInfo::GetSyncProviderId )
            {
              SyncProviderId = CSyncStatusProviderInfo::GetSyncProviderId(v15, (struct _GUID *)pv);
            }
            else
            {
              SyncProviderId = v20(v15, (struct _GUID *)pv);
            }
            if ( SyncProviderId >= 0 )
            {
              v22 = v62 - (unsigned __int64)pv[0];
              if ( (LPVOID)v62 == pv[0] )
              {
                v22 = *((_QWORD *)&v62 + 1) - (unsigned __int64)pv[1];
              }
              if ( !v22 )
              {
                v9 = v50;
              }
            }
          }
          if ( v15 )
          {
            (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v15 + 16LL))(v15);
          }
          ++v13;
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v54);
        UnaliasedIDList = (int)ppv;
        v5 = v58;
      }
      else
      {
        v54 = 0LL;
        v55 = 0LL;
        v11 = 0;
        v56 = 0LL;
        v57 = 0LL;
        CSyncIntegrationManager::_GetProviderArray((_QWORD *)v5 - 1, &v54);
        v35 = v54;
        v36 = &v54[v55];
        while ( v35 != v36 )
        {
          v37 = *v35;
          if ( *v35 )
          {
            (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v37 + 8LL))(*v35);
          }
          v38 = *(_QWORD *)v37;
          v50 = PSC_NORMAL;
          v39 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *, enum SYNCSTATUS_PROVIDER_STATE *))(v38 + 48);
          if ( v39 == CSyncStatusProviderInfo::GetState )
          {
            v40 = CSyncStatusProviderInfo::GetState(v37, (enum SYNCSTATUS_PROVIDER_STATE *)&v50);
          }
          else
          {
            v40 = v39(v37, (enum SYNCSTATUS_PROVIDER_STATE *)&v50);
          }
          if ( v40 >= 0 )
          {
            *(_OWORD *)pv = 0LL;
            if ( v50 == PSC_NOTINSOURCE )
            {
              v11 = 1;
            }
            if ( v11 )
            {
              if ( v37 )
              {
                (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v37 + 16LL))(v37);
              }
              break;
            }
          }
          if ( v37 )
          {
            (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v37 + 16LL))(v37);
          }
          ++v35;
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)&v54);
      }
      if ( !v11 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateU0jq_EventWriteTransfer(
            v23,
            &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled,
            (__int64)&v62,
            v9);
        }
        goto LABEL_41;
      }
      v24 = (void *)*((_QWORD *)v5 + 21);
      UnaliasedIDList = -2147023436;
      v25 = WaitForSingleObjectEx(v24, 0x1F4u, 0);
      v26 = v25;
      if ( v24 )
      {
        if ( (v25 & 0xFFFFFF7F) == 0 )
        {
          if ( *((_QWORD *)v5 + 17) )
          {
LABEL_30:
            v27 = (ITEMIDLIST *)Windows::Shell::SyncStatus::CIdListContainer_Policy::Clone(pidl);
            if ( v27 )
            {
              v28 = (_QWORD *)*((_QWORD *)v5 + 17);
              UnaliasedIDList = 0;
              v29 = v28[1];
              if ( v29 != v28[3]
                || (UnaliasedIDList = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                                        *((_QWORD *)v5 + 17),
                                        v29 + 1),
                    UnaliasedIDList >= 0) )
              {
                v30 = (struct _ITEMIDLIST_ABSOLUTE **)(*v28 + 8 * v28[1]++);
                if ( v30 )
                {
                  *v30 = 0LL;
                  *v30 = Windows::Shell::SyncStatus::CIdListContainer_Policy::Clone(v27);
                }
              }
              v31 = *((_QWORD *)v5 + 16);
              v32 = *((_QWORD *)v5 + 17);
              if ( !v31 )
              {
                v31 = 128LL;
              }
              if ( *(_QWORD *)(v32 + 8) > v31 )
              {
                if ( *(_QWORD *)(v32 + 8) )
                {
                  Windows::Shell::SyncStatus::CIdListPtr::~CIdListPtr(*(ITEMIDLIST ***)v32);
                  if ( *(_QWORD *)(v32 + 8) != 1LL )
                  {
                    memmove_0(*(void **)v32, (const void *)(*(_QWORD *)v32 + 8LL), 8 * (*(_QWORD *)(v32 + 8) - 1LL));
                  }
                  --*(_QWORD *)(v32 + 8);
                  UnaliasedIDList = 0;
                }
                else
                {
                  UnaliasedIDList = -2147316575;
                }
              }
            }
            else
            {
              UnaliasedIDList = -2147024882;
            }
            ILFree(v27);
            if ( UnaliasedIDList >= 0 )
            {
              UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork(v59);
              if ( UnaliasedIDList >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
              {
                ppv = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                {
                  pv[0] = 0LL;
                  v44 = *(_QWORD *)ppv;
                  pv[1] = (LPVOID)-1LL;
                  v61 = -1LL;
                  (*(void (__fastcall **)(void *, __int64, LPVOID *))(v44 + 40))(ppv, 2147844096LL, pv);
                  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
                  {
                    v47 = &pszStart;
                    if ( pv[0] )
                    {
                      v47 = (const wchar_t *)pv[0];
                    }
                    McTemplateU0jz_EventWriteTransfer(v46, v45, (__int64)&v62, v47);
                  }
                  if ( pv[0] )
                  {
                    CoTaskMemFree(pv[0]);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              }
            }
            goto LABEL_39;
          }
          v48 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v48 )
          {
            *v48 = 0LL;
            v48[1] = 0LL;
            v48[2] = 0LL;
            v48[3] = 0LL;
            *((_QWORD *)v5 + 17) = v48;
            goto LABEL_30;
          }
          *((_QWORD *)v5 + 17) = 0LL;
          UnaliasedIDList = -2147024882;
        }
LABEL_39:
        if ( (v26 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v24) )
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
    }
  }
LABEL_41:
  ILFree(pidl);
  v33 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return (unsigned int)UnaliasedIDList;
}
