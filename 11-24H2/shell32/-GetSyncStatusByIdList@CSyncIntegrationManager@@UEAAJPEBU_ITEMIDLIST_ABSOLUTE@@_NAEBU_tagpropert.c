/*
 * XREFs of ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800AE990
 * Callers:
 *     ?GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180156550 (-GetValue@CSyncStatusHandler@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x1800AEFB8 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800AF378 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x1800AF660 (-GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x1800AF680 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800AF818 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800AFAA0 (-GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z.c)
 *     ?_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ @ 0x1800AFAB4 (-_QueueBackgroundWork@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?Clone@CIdListContainer_Policy@SyncStatus@Shell@Windows@@SAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU5@@Z @ 0x1800B0514 (-Clone@CIdListContainer_Policy@SyncStatus@Shell@Windows@@SAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU5@@Z.c)
 *     ?HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z @ 0x1800B0830 (-HasExpired@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_N_K@Z.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x1800B18C8 (McTemplateU0jz_EventWriteTransfer.c)
 *     ??1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ @ 0x180163DF8 (--1CIdListPtr@SyncStatus@Shell@Windows@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180232C10 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18058B0BC (McTemplateU0jq_EventWriteTransfer.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::GetSyncStatusByIdList(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        const struct _tagpropertykey *a4,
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
  __int64 (__fastcall *v17)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *); // rax
  int State; // eax
  __int64 v19; // rax
  __int64 (__fastcall *v20)(CSyncStatusProviderInfo *__hidden, struct _GUID *); // rax
  int SyncProviderId; // eax
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  void *v24; // r14
  DWORD v25; // eax
  DWORD v26; // r12d
  const struct _ITEMIDLIST_ABSOLUTE *v27; // rbx
  _QWORD *v28; // rsi
  __int64 v29; // rdx
  _QWORD *v30; // rsi
  unsigned __int64 v31; // rax
  __int64 v32; // rsi
  Windows::Shell::SyncStatus::CCacheEntry *v33; // rcx
  CSyncStatusProviderInfo **v35; // rsi
  CSyncStatusProviderInfo **v36; // r13
  CSyncStatusProviderInfo *v37; // rbx
  __int64 v38; // rax
  __int64 (__fastcall *v39)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *); // rax
  int v40; // eax
  unsigned __int64 v41; // rdx
  bool (__fastcall *v42)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, unsigned __int64); // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  const WCHAR *v47; // r9
  _QWORD *v48; // rax
  signed int LastError; // eax
  int v50; // edx
  unsigned int v51; // r8d
  enum PSC_STATE v52; // [rsp+30h] [rbp-61h] BYREF
  void *ppv; // [rsp+38h] [rbp-59h] BYREF
  Windows::Shell::SyncStatus::CCacheEntry *v54; // [rsp+40h] [rbp-51h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-49h] BYREF
  CSyncStatusProviderInfo **v56; // [rsp+50h] [rbp-41h] BYREF
  __int64 v57; // [rsp+58h] [rbp-39h]
  __int64 v58; // [rsp+60h] [rbp-31h]
  __int64 v59; // [rsp+68h] [rbp-29h]
  CSyncIntegrationManager *v60; // [rsp+70h] [rbp-21h]
  CSyncIntegrationManager *v61; // [rsp+78h] [rbp-19h]
  LPVOID pv[2]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v63; // [rsp+90h] [rbp-1h]
  __int128 v64; // [rsp+98h] [rbp+7h] BYREF

  pidl = 0LL;
  v5 = this;
  v60 = this;
  UnaliasedIDList = GetUnaliasedIDList(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( UnaliasedIDList < 0 )
    return (unsigned int)UnaliasedIDList;
  v54 = 0LL;
  v52 = PSC_DIRTY;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v54);
  v61 = (CSyncIntegrationManager *)((char *)v5 - 8);
  LODWORD(ppv) = CSyncIntegrationManager::_GetValueAndStateFromCache(
                   (CSyncIntegrationManager *)((char *)v5 - 8),
                   (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                   a4,
                   a5,
                   &v52,
                   &v54);
  UnaliasedIDList = (int)ppv;
  if ( (int)ppv >= 0 && a3 )
  {
    if ( v52 )
      goto LABEL_5;
    v41 = *((_QWORD *)v5 + 15);
    if ( !v41 )
      v41 = 300000LL;
    v42 = *(bool (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, unsigned __int64))(*(_QWORD *)v54 + 144LL);
    if ( v42 == Windows::Shell::SyncStatus::CCacheEntry::HasExpired
       ? Windows::Shell::SyncStatus::CCacheEntry::HasExpired(v54, v41)
       : v42(v54, v41) )
    {
LABEL_5:
      v9 = PSC_READONLY;
      v64 = 0LL;
      if ( v54 )
      {
        v10 = (__int128 *)(*(__int64 (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *, LPVOID *))(*(_QWORD *)v54 + 120LL))(
                            v54,
                            pv);
        v56 = 0LL;
        v57 = 0LL;
        v11 = 0;
        v58 = 0LL;
        v12 = *v10;
        v59 = 0LL;
        v64 = v12;
        CSyncIntegrationManager::_GetProviderArray((char *)v5 - 8, &v56);
        v13 = v56;
        v14 = &v56[v57];
        while ( v13 != v14 )
        {
          v15 = *v13;
          if ( *v13 )
            (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v15 + 8LL))(*v13);
          v16 = *(_QWORD *)v15;
          v52 = PSC_NORMAL;
          v17 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *))(v16 + 48);
          if ( v17 == CSyncStatusProviderInfo::GetState )
            State = CSyncStatusProviderInfo::GetState(v15, (enum SYNCSTATUS_PROVIDER_STATE *)&v52);
          else
            State = v17(v15, (enum SYNCSTATUS_PROVIDER_STATE *)&v52);
          if ( State >= 0 )
          {
            v19 = *(_QWORD *)v15;
            if ( v52 == PSC_NOTINSOURCE )
              v11 = 1;
            *(_OWORD *)pv = 0LL;
            v20 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, struct _GUID *))(v19 + 24);
            if ( v20 == CSyncStatusProviderInfo::GetSyncProviderId )
              SyncProviderId = CSyncStatusProviderInfo::GetSyncProviderId(v15, (struct _GUID *)pv);
            else
              SyncProviderId = v20(v15, (struct _GUID *)pv);
            if ( SyncProviderId >= 0 )
            {
              v22 = v64 - (unsigned __int64)pv[0];
              if ( (LPVOID)v64 == pv[0] )
                v22 = *((_QWORD *)&v64 + 1) - (unsigned __int64)pv[1];
              if ( !v22 )
                v9 = v52;
            }
          }
          if ( v15 )
            (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v15 + 16LL))(v15);
          ++v13;
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v56);
        UnaliasedIDList = (int)ppv;
        v5 = v60;
      }
      else
      {
        v56 = 0LL;
        v57 = 0LL;
        v11 = 0;
        v58 = 0LL;
        v59 = 0LL;
        CSyncIntegrationManager::_GetProviderArray((char *)v5 - 8, &v56);
        v35 = v56;
        v36 = &v56[v57];
        while ( v35 != v36 )
        {
          v37 = *v35;
          if ( *v35 )
            (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v37 + 8LL))(*v35);
          v38 = *(_QWORD *)v37;
          v52 = PSC_NORMAL;
          v39 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *))(v38 + 48);
          if ( v39 == CSyncStatusProviderInfo::GetState )
            v40 = CSyncStatusProviderInfo::GetState(v37, (enum SYNCSTATUS_PROVIDER_STATE *)&v52);
          else
            v40 = v39(v37, (enum SYNCSTATUS_PROVIDER_STATE *)&v52);
          if ( v40 >= 0 )
          {
            *(_OWORD *)pv = 0LL;
            if ( v52 == PSC_NOTINSOURCE )
              v11 = 1;
            if ( v11 )
            {
              if ( v37 )
                (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v37 + 16LL))(v37);
              break;
            }
          }
          if ( v37 )
            (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v37 + 16LL))(v37);
          ++v35;
        }
        CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v56);
      }
      if ( !v11 )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
          McTemplateU0jq_EventWriteTransfer(
            v23,
            &Shell32_SyncIntegration_SyncStatus_TaskNotScheduled,
            &v64,
            (unsigned int)v9);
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
            v27 = Windows::Shell::SyncStatus::CIdListContainer_Policy::Clone((const struct _ITEMIDLIST_ABSOLUTE *)pidl);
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
                v30 = (_QWORD *)(*v28 + 8 * v28[1]++);
                if ( v30 )
                {
                  *v30 = 0LL;
                  *v30 = Windows::Shell::SyncStatus::CIdListContainer_Policy::Clone(v27);
                }
              }
              v31 = *((_QWORD *)v5 + 16);
              v32 = *((_QWORD *)v5 + 17);
              if ( !v31 )
                v31 = 128LL;
              if ( *(_QWORD *)(v32 + 8) > v31 )
              {
                if ( *(_QWORD *)(v32 + 8) )
                {
                  Windows::Shell::SyncStatus::CIdListPtr::~CIdListPtr(*(Windows::Shell::SyncStatus::CIdListPtr **)v32);
                  if ( *(_QWORD *)(v32 + 8) != 1LL )
                    memmove_0(*(void **)v32, (const void *)(*(_QWORD *)v32 + 8LL), 8 * (*(_QWORD *)(v32 + 8) - 1LL));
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
            ILFree((LPITEMIDLIST)v27);
            if ( UnaliasedIDList >= 0 )
            {
              UnaliasedIDList = CSyncIntegrationManager::_QueueBackgroundWork(v61);
              if ( UnaliasedIDList >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
              {
                ppv = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                {
                  pv[0] = 0LL;
                  v44 = *(_QWORD *)ppv;
                  pv[1] = (LPVOID)-1LL;
                  v63 = -1LL;
                  (*(void (__fastcall **)(void *, __int64, LPVOID *))(v44 + 40))(ppv, 2147844096LL, pv);
                  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
                  {
                    v47 = &pszStart;
                    if ( pv[0] )
                      v47 = (const WCHAR *)pv[0];
                    McTemplateU0jz_EventWriteTransfer(v46, v45, &v64, v47);
                  }
                  if ( pv[0] )
                    CoTaskMemFree(pv[0]);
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
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v50, v51);
          __debugbreak();
        }
      }
    }
  }
LABEL_41:
  ILFree(pidl);
  v33 = v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return (unsigned int)UnaliasedIDList;
}
