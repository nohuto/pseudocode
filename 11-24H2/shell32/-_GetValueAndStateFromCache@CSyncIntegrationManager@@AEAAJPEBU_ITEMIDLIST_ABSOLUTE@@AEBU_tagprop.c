/*
 * XREFs of ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800AF378
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800AE990 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 * Callees:
 *     ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x1800AF660 (-GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x1800AF680 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800AF818 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AF8B0 (-_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800AF938 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 *     ?GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800AFAA0 (-GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA?AU_GUID@@XZ @ 0x1800AFC90 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UEAA-AU_GUID@@XZ.c)
 *     ?GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@@Z @ 0x1800AFD00 (-GetValueAndState@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVAR.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800B0A00 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCach.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetValueAndStateFromCache(
        CSyncIntegrationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4,
        enum PSC_STATE *a5,
        struct ISyncStatusCacheEntry **a6)
{
  enum PSC_STATE *v7; // r12
  int v9; // esi
  int CacheEntry; // eax
  Windows::Shell::SyncStatus::CCacheEntry *v11; // rbx
  struct _GUID *(__fastcall *v12)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, struct _GUID *__return_ptr __struct_ptr); // rax
  char v13; // bl
  int v14; // r15d
  CSyncStatusProviderInfo **v15; // r14
  CSyncStatusProviderInfo **v16; // r12
  CSyncStatusProviderInfo *v17; // rdi
  __int64 v18; // rax
  __int64 (__fastcall *v19)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *); // rax
  int State; // eax
  __int64 v21; // rax
  __int64 (__fastcall *v22)(CSyncStatusProviderInfo *__hidden, struct _GUID *); // rax
  int SyncProviderId; // eax
  __int64 v24; // rax
  bool v25; // zf
  struct ISyncStatusCacheEntry **v26; // r13
  __int64 v27; // rax
  __int64 (__fastcall *v28)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, const struct _tagpropertykey *, struct tagPROPVARIANT *, enum PSC_STATE *); // rax
  int ValueAndState; // eax
  __int64 (__fastcall *v31)(Windows::Shell::SyncStatus::CCacheEntry *, GUID *, struct ISyncStatusCacheEntry **); // rax
  int v32; // eax
  int v33; // [rsp+30h] [rbp-79h] BYREF
  PSC_STATE v34; // [rsp+34h] [rbp-75h] BYREF
  Windows::Shell::SyncStatus::CCacheEntry *v35; // [rsp+38h] [rbp-71h] BYREF
  struct tagPROPVARIANT *v36; // [rsp+40h] [rbp-69h]
  struct _tagpropertykey *v37; // [rsp+48h] [rbp-61h]
  enum PSC_STATE *v38; // [rsp+50h] [rbp-59h]
  struct ISyncStatusCacheEntry **v39; // [rsp+58h] [rbp-51h]
  CSyncStatusProviderInfo **v40; // [rsp+60h] [rbp-49h] BYREF
  __int64 v41; // [rsp+68h] [rbp-41h]
  __int64 v42; // [rsp+70h] [rbp-39h]
  __int64 v43; // [rsp+78h] [rbp-31h]
  struct _GUID v44; // [rsp+80h] [rbp-29h] BYREF
  struct _GUID v45; // [rsp+90h] [rbp-19h] BYREF

  v7 = a5;
  v36 = a4;
  v37 = a3;
  v38 = a5;
  v39 = a6;
  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = PSC_DIRTY;
  v34 = PSC_DIRTY;
  v9 = CSyncIntegrationManager::_RegisterSyncStatusChange(this, a2);
  if ( v9 >= 0 )
  {
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v35);
    CacheEntry = CSyncIntegrationManager::_GetCacheEntry(this, a2, &v35);
    v11 = v35;
    v9 = CacheEntry;
    if ( !CacheEntry )
    {
      v12 = *(struct _GUID *(__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, struct _GUID *__return_ptr __struct_ptr))(*(_QWORD *)v35 + 120LL);
      if ( v12 == Windows::Shell::SyncStatus::CCacheEntry::GetProviderId )
        Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(v35, &v44);
      else
        v12(v35, &v44);
      v40 = 0LL;
      v41 = 0LL;
      v13 = 0;
      v42 = 0LL;
      v14 = 3;
      v43 = 0LL;
      CSyncIntegrationManager::_GetProviderArray(this, &v40);
      v15 = v40;
      v16 = &v40[v41];
      while ( v15 != v16 )
      {
        v17 = *v15;
        if ( *v15 )
          (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v17 + 8LL))(*v15);
        v18 = *(_QWORD *)v17;
        v33 = 0;
        v19 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *))(v18 + 48);
        if ( v19 == CSyncStatusProviderInfo::GetState )
          State = CSyncStatusProviderInfo::GetState(v17, (enum SYNCSTATUS_PROVIDER_STATE *)&v33);
        else
          State = v19(v17, (enum SYNCSTATUS_PROVIDER_STATE *)&v33);
        if ( State >= 0 )
        {
          v21 = *(_QWORD *)v17;
          if ( v33 == 1 )
            v13 = 1;
          v45 = 0LL;
          v22 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, struct _GUID *))(v21 + 24);
          if ( v22 == CSyncStatusProviderInfo::GetSyncProviderId )
            SyncProviderId = CSyncStatusProviderInfo::GetSyncProviderId(v17, &v45);
          else
            SyncProviderId = v22(v17, &v45);
          if ( SyncProviderId >= 0 )
          {
            v24 = *(_QWORD *)&v44.Data1 - *(_QWORD *)&v45.Data1;
            if ( *(_QWORD *)&v44.Data1 == *(_QWORD *)&v45.Data1 )
              v24 = *(_QWORD *)v44.Data4 - *(_QWORD *)v45.Data4;
            if ( !v24 )
              v14 = v33;
          }
        }
        if ( v17 )
          (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v17 + 16LL))(v17);
        ++v15;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v40);
      v7 = v38;
      v25 = v13 == 0;
      v11 = v35;
      v26 = v39;
      if ( !v25 )
      {
        if ( v14 != 1 )
        {
          v27 = *(_QWORD *)&v44.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&v44.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v27 = *(_QWORD *)v44.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v27 )
            (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v35 + 112LL))(v35);
        }
        v28 = *(__int64 (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *__hidden, const struct _tagpropertykey *, struct tagPROPVARIANT *, enum PSC_STATE *))(*(_QWORD *)v11 + 72LL);
        if ( v28 == Windows::Shell::SyncStatus::CCacheEntry::GetValueAndState )
          ValueAndState = Windows::Shell::SyncStatus::CCacheEntry::GetValueAndState(v11, v37, v36, &v34);
        else
          ValueAndState = v28(v11, v37, v36, &v34);
        v9 = ValueAndState;
        if ( ValueAndState >= 0 && v26 )
        {
          v31 = **(__int64 (__fastcall ***)(Windows::Shell::SyncStatus::CCacheEntry *, GUID *, struct ISyncStatusCacheEntry **))v11;
          if ( (char *)v31 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>> )
            v32 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>>(
                    v11,
                    &GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf,
                    v26);
          else
            v32 = v31(v11, &GUID_723f4e77_e7a9_42c8_a5a7_32945e83c2bf, v26);
          v9 = v32;
        }
      }
    }
    if ( v11 )
      (*(void (__fastcall **)(Windows::Shell::SyncStatus::CCacheEntry *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v9 >= 0 && v7 )
      *v7 = v34;
  }
  return (unsigned int)v9;
}
