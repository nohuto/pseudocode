/*
 * XREFs of ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008F770
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800491E0 (-ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV-$shared_pt.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x180085A5C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x18008FD10 (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagno.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008FD78 (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x18009022C (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE4C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800AE934 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnos.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Unchecked_erase@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@PEAX@2@QEAU32@@Z @ 0x1800F4D14 (-_Unchecked_erase@-$list@U-$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Micr.c)
 *     ?_Erase_bucket@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@2@_K@Z @ 0x1800F4D7C (-_Erase_bucket@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObj.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010FECC (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18012C000 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$construct@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x18017C7B0 (--$construct@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@U1234@@-$_Default_allocator.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$construct@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@1@QEAU?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180230460 (--$construct@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@Sc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        std::_Ref_count_base **a2,
        const wchar_t *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r15
  std::_Ref_count_base *v8; // rbx
  ULONGLONG v9; // r15
  std::_Ref_count_base *v10; // r9
  std::_Ref_count_base *v11; // r10
  __int64 v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  std::_Ref_count_base *v15; // rcx
  __int64 *v16; // rbx
  __int64 **v17; // rdi
  __int64 *v18; // r8
  __int64 v19; // r9
  __int64 v20; // r10
  __int64 v21; // rcx
  _QWORD *v23; // rdx
  __int64 *v24; // rcx
  __int64 **v25; // rax
  __int64 v26; // r14
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 **v29; // rcx
  __int64 *v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  const char *v33; // r9
  std::_Ref_count_base *v34; // rdx
  std::_Ref_count_base *v35; // rax
  std::_Ref_count_base *v36; // rcx
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  float v41; // xmm0_4
  __int64 v42; // rcx
  float v43; // xmm1_4
  __int64 v44; // rax
  unsigned __int64 v45; // rax
  __int64 v46; // rdx
  std::_Ref_count_base **v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // r9
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // r8
  const char *v54; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *v55; // rax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  Microsoft::Diagnostics::TelemetryAssert *v57; // rax
  std::_Ref_count_base *v58[2]; // [rsp+30h] [rbp-69h] BYREF
  __int128 v59; // [rsp+40h] [rbp-59h] BYREF
  std::_Ref_count_base *v60; // [rsp+50h] [rbp-49h] BYREF
  std::_Ref_count_base *v61; // [rsp+58h] [rbp-41h]
  ULONGLONG v62; // [rsp+60h] [rbp-39h]
  const wchar_t *v63; // [rsp+70h] [rbp-29h] BYREF
  _Mtx_t v64; // [rsp+78h] [rbp-21h] BYREF
  char v65; // [rsp+80h] [rbp-19h]
  const wchar_t *v66; // [rsp+90h] [rbp-9h]
  std::_Ref_count_base **v67; // [rsp+98h] [rbp-1h]
  char v68; // [rsp+A0h] [rbp+7h]
  char v69[72]; // [rsp+A8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  ULONGLONG UnbiasedTime; // [rsp+100h] [rbp+67h] BYREF
  const wchar_t *v72; // [rsp+110h] [rbp+77h] BYREF
  const wchar_t *v73; // [rsp+118h] [rbp+7Fh] BYREF

  v64 = (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  v65 = 1;
  v7 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>(v6, a3);
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Find_last<_GUID>(
    (char *)this + 56,
    &v59,
    a3,
    v7);
  v8 = (std::_Ref_count_base *)*((_QWORD *)&v59 + 1);
  if ( !*((_QWORD *)&v59 + 1) )
  {
    if ( *((_QWORD *)this + 9) == 0x492492492492492LL )
      std::_Xlength_error("unordered_map/set too long");
    v72 = a3;
    v60 = (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 64);
    v61 = 0LL;
    v8 = (std::_Ref_count_base *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
    v61 = v8;
    std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>::construct<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::ScenarioDbLookupPair const &>,std::tuple<>>(
      v38,
      (char *)v8 + 16,
      v39,
      &v72);
    v40 = *((_QWORD *)this + 9) + 1LL;
    if ( v40 < 0 )
      v41 = (float)(v40 & 1 | (unsigned int)((unsigned __int64)v40 >> 1))
          + (float)(v40 & 1 | (unsigned int)((unsigned __int64)v40 >> 1));
    else
      v41 = (float)(int)v40;
    v42 = *((_QWORD *)this + 14);
    if ( v42 < 0 )
    {
      v44 = *((_QWORD *)this + 14) & 1LL | ((unsigned __int64)v42 >> 1);
      v43 = (float)(int)v44 + (float)(int)v44;
    }
    else
    {
      v43 = (float)(int)v42;
    }
    if ( (float)(v41 / v43) > *((float *)this + 14) )
    {
      v45 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count((char *)this + 56);
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Forced_rehash(
        (__int64)this + 56,
        v45);
      v59 = *(_OWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Find_last<_GUID>(
                         (char *)this + 56,
                         v69,
                         (char *)v8 + 16,
                         v7);
    }
    v61 = 0LL;
    v46 = v59;
    v47 = *(std::_Ref_count_base ***)(v59 + 8);
    ++*((_QWORD *)this + 9);
    *(_QWORD *)v8 = v46;
    *((_QWORD *)v8 + 1) = v47;
    *v47 = v8;
    *(_QWORD *)(v46 + 8) = v8;
    v48 = *((_QWORD *)this + 10);
    v49 = 2 * (v7 & *((_QWORD *)this + 13));
    v50 = *(_QWORD *)(v48 + 16 * (v7 & *((_QWORD *)this + 13)));
    if ( v50 == *((_QWORD *)this + 8) )
    {
      *(_QWORD *)(v48 + 16 * (v7 & *((_QWORD *)this + 13))) = v8;
LABEL_47:
      *(_QWORD *)(v48 + 8 * v49 + 8) = v8;
      goto LABEL_48;
    }
    if ( v50 == v46 )
    {
      *(_QWORD *)(v48 + 16 * (v7 & *((_QWORD *)this + 13))) = v8;
    }
    else if ( *(std::_Ref_count_base ***)(v48 + 16 * (v7 & *((_QWORD *)this + 13)) + 8) == v47 )
    {
      goto LABEL_47;
    }
LABEL_48:
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>,void *>>>(&v60);
  }
  *(_OWORD *)v58 = 0LL;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v9 = UnbiasedTime / 0x2710;
  v10 = 0LL;
  v11 = 0LL;
  v12 = *((_QWORD *)v8 + 5);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v12 + 8);
    while ( v13 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 8), v13 + 1, v13);
      if ( v14 == v13 )
      {
        v10 = (std::_Ref_count_base *)*((_QWORD *)v8 + 4);
        v11 = (std::_Ref_count_base *)*((_QWORD *)v8 + 5);
        break;
      }
    }
  }
  v58[0] = v10;
  v15 = v58[1];
  v58[1] = v11;
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  if ( v58[0] )
  {
    v16 = (__int64 *)((char *)v8 + 48);
    v17 = (__int64 **)((char *)this + 40);
LABEL_11:
    if ( !v58[0] )
    {
      if ( (unsigned int)dword_1804643B0 > 2 )
      {
        v73 = (const wchar_t *)"GetScenarioById";
        v63 = (const wchar_t *)"loadedScenarioDef != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)v15,
          (__int64)&unk_1803F54A0,
          v12,
          (__int64)v10,
          &v63,
          &v73);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    v18 = (__int64 *)*v16;
    if ( (__int64 *)*v16 == *v17 )
    {
      if ( v58[1] )
        _InterlockedIncrement((volatile signed __int32 *)v58[1] + 2);
      v60 = v58[0];
      v61 = v58[1];
      v62 = v9;
      v26 = **v17;
      if ( v17[1] == (__int64 *)0x666666666666666LL )
        std::_Xlength_error("list too long");
      v59 = (unsigned __int64)v17;
      v27 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
      std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>::construct<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
        v28,
        v27 + 2,
        &v60,
        v27);
      v17[1] = (__int64 *)((char *)v17[1] + 1);
      v29 = *(__int64 ***)(v26 + 8);
      *v30 = v26;
      v30[1] = (__int64)v29;
      *(_QWORD *)(v26 + 8) = v30;
      *v29 = v30;
      *v16 = (__int64)v30;
      if ( v61 )
        std::_Ref_count_base::_Decref(v61);
    }
    else
    {
      v19 = **v17;
      v20 = *v18;
      if ( v19 != *v18 && (__int64 *)v19 != v18 )
      {
        v23 = (_QWORD *)v18[1];
        *v23 = v20;
        v24 = *(__int64 **)(v20 + 8);
        *v24 = v19;
        v25 = *(__int64 ***)(v19 + 8);
        *v25 = v18;
        *(_QWORD *)(v19 + 8) = v24;
        *(_QWORD *)(v20 + 8) = v23;
        v18[1] = (__int64)v25;
      }
      *(_QWORD *)(*v16 + 32) = v9;
      v21 = *v16;
      if ( *(std::_Ref_count_base **)(*v16 + 16) != v58[0] )
      {
        if ( (unsigned int)dword_1804643B0 > 2 )
        {
          UnbiasedTime = (ULONGLONG)"GetScenarioById";
          v72 = (const wchar_t *)"false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v21,
            (__int64)&unk_1803F54A0,
            (__int64)v18,
            v19,
            &v72,
            (const wchar_t **)&UnbiasedTime);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v57 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v57);
        }
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(*v16 + 16, v58);
      }
    }
    Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(this);
    *a2 = v58[0];
    a2[1] = v58[1];
    *(_OWORD *)v58 = 0LL;
    _Mtx_unlock(v64);
    return a2;
  }
  v66 = a3;
  v67 = v58;
  v68 = 1;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473030, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      (const char *)v10);
  if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, std::_Ref_count_base **))(*(_QWORD *)xmmword_180473030 + 16LL))(
         xmmword_180473030,
         a3,
         v58) >= 0 )
  {
    v34 = 0LL;
    v35 = 0LL;
    if ( v58[1] )
    {
      v34 = v58[0];
      v35 = v58[1];
      _InterlockedIncrement((volatile signed __int32 *)v58[1] + 3);
    }
    *((_QWORD *)v8 + 4) = v34;
    v36 = (std::_Ref_count_base *)*((_QWORD *)v8 + 5);
    *((_QWORD *)v8 + 5) = v35;
    if ( v36 )
      std::_Ref_count_base::_Decwref(v36);
    v17 = (__int64 **)((char *)this + 40);
    v16 = (__int64 *)((char *)v8 + 48);
    *v16 = *((_QWORD *)this + 5);
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)v34,
                      v32,
                      v33);
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(UsageAnalyzer, (__int64)a3, (__int64)v58);
    goto LABEL_11;
  }
  v51 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>(v31, a3);
  v52 = *(_QWORD *)(std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Find_last<_GUID>(
                      (char *)this + 56,
                      &v59,
                      a3,
                      v51)
                  + 8);
  if ( v52 )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Erase_bucket(
      (char *)this + 56,
      v52,
      v51 & *((_QWORD *)this + 13));
    std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>::_Unchecked_erase((char *)this + 64);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v55 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v52,
          v53,
          v54);
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(v55, (__int64)a3, (__int64)v58);
  if ( v58[1] )
    std::_Ref_count_base::_Decref(v58[1]);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v64);
  return a2;
}
