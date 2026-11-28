/*
 * XREFs of ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800B04E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18006C818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?RU_GUID@@@?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@QEBA_KAEBU_GUID@@@Z @ 0x1800AF210 (--$-RU_GUID@@@-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@@std@@QEBA_K.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0AD8 (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Emplace@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x1800B12A8 (--$_Emplace@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@-$list@UCacheListEntry@Scen.c)
 *     ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B1360 (-ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV-$shared_pt.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x1800E0B44 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x18014D2CC (--$_Find_last@U_GUID@@@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagno.c)
 *     ?_Unchecked_erase@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@PEAX@2@QEAU32@@Z @ 0x18015034C (-_Unchecked_erase@-$list@U-$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Micr.c)
 *     ?_Erase_bucket@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@PEAX@2@_K@Z @ 0x1801503B4 (-_Erase_bucket@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Mi.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801A3AE0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnost.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0V?$tuple@AEBU_GUID@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@AEAA@AEAV?$tuple@AEBU_GUID@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x180276940 (--$-0V-$tuple@AEBU_GUID@@@std@@V-$tuple@$$V@1@$0A@$$Z$S@-$pair@$$CBU_GUID@@UScenarioMapValue@Sce.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById(
        __int64 a1,
        std::_Ref_count_base **a2,
        ULONGLONG a3)
{
  __int64 v6; // r12
  __int64 v7; // rsi
  ULONGLONG v8; // rdi
  __int64 v9; // rcx
  std::_Ref_count_base *v10; // rbx
  unsigned __int64 v11; // rdx
  std::_Ref_count_base *v12; // r13
  __int64 v13; // rax
  ULONGLONG v14; // r13
  std::_Ref_count_base *v15; // r9
  std::_Ref_count_base *v16; // r10
  __int64 v17; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  std::_Ref_count_base *v20; // rcx
  Microsoft::Diagnostics::ScenarioCacheLRU *v21; // rsi
  _QWORD **v22; // rdi
  _QWORD *v23; // r8
  _QWORD *v24; // r9
  _QWORD *v25; // r10
  _QWORD *v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rcx
  __int64 v31; // rdx
  float v32; // xmm0_4
  __int64 v33; // rcx
  float v34; // xmm1_4
  std::_Ref_count_base **v35; // rcx
  __int64 v36; // rdi
  __int64 v37; // rax
  std::_Ref_count_base *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  const char *v41; // r9
  std::_Ref_count_base *v42; // rdx
  std::_Ref_count_base *v43; // rax
  std::_Ref_count_base *v44; // rcx
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  unsigned __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // r8
  const char *v51; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *v52; // rax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  Microsoft::Diagnostics::TelemetryAssert *v54; // rax
  unsigned __int64 v55; // [rsp+38h] [rbp-38h] BYREF
  std::_Ref_count_base *v56; // [rsp+40h] [rbp-30h]
  ULONGLONG v57; // [rsp+48h] [rbp-28h]
  std::_Ref_count_base *v58[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v59; // [rsp+60h] [rbp-10h] BYREF
  char v60; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  Microsoft::Diagnostics::ScenarioCacheLRU *v62; // [rsp+B0h] [rbp+40h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+C8h] [rbp+58h] BYREF

  v62 = (Microsoft::Diagnostics::ScenarioCacheLRU *)a1;
  v6 = a1 + 8;
  v59 = a1 + 8;
  v60 = 0;
  if ( _Mtx_lock((_Mtx_t)(a1 + 8)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_55;
  }
  if ( *(_DWORD *)(v6 + 76) == 0x7FFFFFFF )
  {
LABEL_55:
    *(_DWORD *)(v6 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    goto LABEL_56;
  }
  v60 = 1;
  v7 = a1 + 104;
  v55 = 0LL;
  UnbiasedTime = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, &UnbiasedTime, &v55);
  v8 = UnbiasedTime;
  v9 = *(_QWORD *)(a1 + 128);
  v10 = *(std::_Ref_count_base **)(v9 + 16 * (*(_QWORD *)(a1 + 152) & UnbiasedTime) + 8);
  v11 = v7 + 8;
  v12 = *(std::_Ref_count_base **)(v7 + 8);
  if ( v10 != v12 )
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)a3 - *((_QWORD *)v10 + 2);
      if ( *(_QWORD *)a3 == *((_QWORD *)v10 + 2) )
        v13 = *(_QWORD *)(a3 + 8) - *((_QWORD *)v10 + 3);
      if ( !v13 )
        goto LABEL_10;
      if ( v10 == *(std::_Ref_count_base **)(v9 + 16 * (*(_QWORD *)(v7 + 48) & UnbiasedTime)) )
        break;
      v10 = (std::_Ref_count_base *)*((_QWORD *)v10 + 1);
    }
    v12 = v10;
    v11 = v7 + 8;
  }
  if ( *(_QWORD *)(v7 + 16) == 0x492492492492492LL )
LABEL_56:
    std::_Xlength_error("unordered_map/set too long");
  v55 = v11;
  v56 = 0LL;
  v10 = (std::_Ref_count_base *)std::_Allocate<16,std::_Default_allocate_traits>(56LL);
  v56 = v10;
  UnbiasedTime = a3;
  ____0V__tuple_AEBU_GUID___std__V__tuple___V_1__0A___Z_S___pair___CBU_GUID__UScenarioMapValue_ScenarioCacheLRU_Diagnostics_Microsoft___std__AEAA_AEAV__tuple_AEBU_GUID___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
    (char *)v10 + 16,
    &UnbiasedTime);
  v31 = *(_QWORD *)(v7 + 16) + 1LL;
  if ( v31 < 0 )
    v32 = (float)(v31 & 1 | (unsigned int)((unsigned __int64)v31 >> 1))
        + (float)(v31 & 1 | (unsigned int)((unsigned __int64)v31 >> 1));
  else
    v32 = (float)(int)v31;
  v33 = *(_QWORD *)(v7 + 56);
  if ( v33 < 0 )
  {
    v46 = *(_QWORD *)(v7 + 56) & 1LL | ((unsigned __int64)v33 >> 1);
    v34 = (float)(int)v46 + (float)(int)v46;
  }
  else
  {
    v34 = (float)(int)v33;
  }
  if ( (float)(v32 / v34) > *(float *)v7 )
  {
    v47 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(v7);
    std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Forced_rehash(
      v7,
      v47);
    v12 = *(std::_Ref_count_base **)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Find_last<_GUID>(
                                      v7,
                                      &v55,
                                      (char *)v10 + 16,
                                      v8);
  }
  v35 = (std::_Ref_count_base **)*((_QWORD *)v12 + 1);
  ++*(_QWORD *)(v7 + 16);
  *(_QWORD *)v10 = v12;
  *((_QWORD *)v10 + 1) = v35;
  *v35 = v10;
  *((_QWORD *)v12 + 1) = v10;
  v36 = 2 * (*(_QWORD *)(v7 + 48) & v8);
  v37 = *(_QWORD *)(v7 + 24);
  v38 = *(std::_Ref_count_base **)(v37 + 8 * v36);
  if ( v38 == *(std::_Ref_count_base **)(v7 + 8) )
  {
    *(_QWORD *)(v37 + 8 * v36) = v10;
  }
  else
  {
    if ( v38 == v12 )
    {
      *(_QWORD *)(v37 + 8 * v36) = v10;
      goto LABEL_10;
    }
    if ( *(std::_Ref_count_base ***)(v37 + 8 * v36 + 8) != v35 )
      goto LABEL_10;
  }
  *(_QWORD *)(v37 + 8 * v36 + 8) = v10;
LABEL_10:
  *(_OWORD *)v58 = 0LL;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v14 = UnbiasedTime / 0x2710;
  v15 = 0LL;
  v16 = 0LL;
  v17 = *((_QWORD *)v10 + 5);
  if ( v17 )
  {
    v18 = *(_DWORD *)(v17 + 8);
    while ( v18 )
    {
      v19 = v18;
      v18 = _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 8), v18 + 1, v18);
      if ( v19 == v18 )
      {
        v15 = (std::_Ref_count_base *)*((_QWORD *)v10 + 4);
        v16 = (std::_Ref_count_base *)*((_QWORD *)v10 + 5);
        break;
      }
    }
  }
  v58[0] = v15;
  v20 = v58[1];
  v58[1] = v16;
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  if ( v58[0] )
  {
    v21 = v62;
    v22 = (_QWORD **)((char *)v62 + 88);
LABEL_19:
    if ( !v58[0] )
    {
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v62 = (Microsoft::Diagnostics::ScenarioCacheLRU *)"GetScenarioById";
        UnbiasedTime = (ULONGLONG)"loadedScenarioDef != nullptr";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (_DWORD)v20,
          (unsigned int)&unk_180415E25,
          v17,
          (_DWORD)v15,
          (__int64)&UnbiasedTime,
          (__int64)&v62);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    v23 = (_QWORD *)*((_QWORD *)v10 + 6);
    if ( v23 == *v22 )
    {
      if ( v58[1] )
        _InterlockedIncrement((volatile signed __int32 *)v58[1] + 2);
      v55 = (unsigned __int64)v58[0];
      v56 = v58[1];
      v57 = v14;
      *((_QWORD *)v10 + 6) = std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Emplace<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
                               v22,
                               **v22,
                               &v55);
      if ( v56 )
        std::_Ref_count_base::_Decref(v56);
    }
    else
    {
      v24 = (_QWORD *)**v22;
      v25 = (_QWORD *)*v23;
      if ( v24 != (_QWORD *)*v23 && v24 != v23 )
      {
        v26 = (_QWORD *)v23[1];
        *v26 = v25;
        v27 = (_QWORD *)v25[1];
        *v27 = v24;
        v28 = (_QWORD *)v24[1];
        *v28 = v23;
        v24[1] = v27;
        v25[1] = v26;
        v23[1] = v28;
      }
      *(_QWORD *)(*((_QWORD *)v10 + 6) + 32LL) = v14;
      v29 = *((_QWORD *)v10 + 6);
      if ( *(std::_Ref_count_base **)(v29 + 16) != v58[0] )
      {
        if ( (unsigned int)dword_1804793B8 > 2 )
        {
          v62 = (Microsoft::Diagnostics::ScenarioCacheLRU *)"GetScenarioById";
          UnbiasedTime = (ULONGLONG)"false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v29,
            (unsigned int)&unk_180415E60,
            (_DWORD)v23,
            (_DWORD)v24,
            (__int64)&UnbiasedTime,
            (__int64)&v62);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          v54 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          Microsoft::Diagnostics::TelemetryAssert::Assert(v54);
        }
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(
          (_QWORD *)(*((_QWORD *)v10 + 6) + 16LL),
          v58);
      }
    }
    Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(v21);
    *a2 = v58[0];
    a2[1] = v58[1];
    *(_OWORD *)v58 = 0LL;
    _Mtx_unlock((_Mtx_t)v6);
    return a2;
  }
  v55 = a3;
  v56 = (std::_Ref_count_base *)v58;
  LOBYTE(v57) = 1;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883A0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      (const char *)v15);
  if ( (*(int (__fastcall **)(_QWORD, ULONGLONG, std::_Ref_count_base **))(*(_QWORD *)xmmword_1804883A0 + 16LL))(
         xmmword_1804883A0,
         a3,
         v58) >= 0 )
  {
    v42 = 0LL;
    v43 = 0LL;
    if ( v58[1] )
    {
      v42 = v58[0];
      v43 = v58[1];
      _InterlockedIncrement((volatile signed __int32 *)v58[1] + 3);
    }
    *((_QWORD *)v10 + 4) = v42;
    v44 = (std::_Ref_count_base *)*((_QWORD *)v10 + 5);
    *((_QWORD *)v10 + 5) = v43;
    if ( v44 )
      std::_Ref_count_base::_Decwref(v44);
    v21 = v62;
    v22 = (_QWORD **)((char *)v62 + 88);
    *((_QWORD *)v10 + 6) = *((_QWORD *)v62 + 11);
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)v42,
                      v40,
                      v41);
    Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(UsageAnalyzer, a3, v58);
    goto LABEL_19;
  }
  v48 = std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>::operator()<_GUID>(v39, (char *)a3);
  v49 = *(_QWORD *)(std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Find_last<_GUID>(
                      v7,
                      &v55,
                      a3,
                      v48)
                  + 8);
  if ( v49 )
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Erase_bucket(
      v7,
      v49,
      *(_QWORD *)(v7 + 48) & v48);
    std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>::_Unchecked_erase(v7 + 8);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v52 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v49,
          v50,
          v51);
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(v52, a3, v58);
  if ( v58[1] )
    std::_Ref_count_base::_Decref(v58[1]);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v59);
  return a2;
}
