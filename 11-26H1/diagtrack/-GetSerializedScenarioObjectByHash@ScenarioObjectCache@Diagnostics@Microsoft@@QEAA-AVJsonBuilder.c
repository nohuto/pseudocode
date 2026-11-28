/*
 * XREFs of ?GetSerializedScenarioObjectByHash@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@UScenarioDbLookupPair@23@@Z @ 0x180277DE4
 * Callers:
 *     ?FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x180277AD0 (-FulfillScenarioObjectRequest@AgentManager@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VAgentTr.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180006CAC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180023724 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AD004 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@USce.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18012E628 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?lock@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@2@XZ @ 0x180140A14 (-lock@-$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEBA-AV-$shared_ptr@$$C.c)
 *     ??$?4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$0A@@?$weak_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@1@@Z @ 0x180150668 (--$-4$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$0A@@-$weak_ptr@$$CBVIScenarioSerializabl.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18027B078 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetSerializedScenarioObjectByHash(
        Microsoft::Diagnostics::ScenarioObjectCache *a1,
        __int64 a2,
        Microsoft::Diagnostics::ScenarioDbObjectType *a3)
{
  _QWORD *v6; // r14
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v23; // [rsp+38h] [rbp-41h] BYREF
  std::_Ref_count_base *v24; // [rsp+40h] [rbp-39h]
  __int128 v25; // [rsp+50h] [rbp-29h] BYREF
  __int128 v26; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v27[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v28[12]; // [rsp+80h] [rbp+7h] BYREF
  int v29; // [rsp+8Ch] [rbp+13h]
  __int64 v30; // [rsp+90h] [rbp+17h] BYREF
  __int64 v31; // [rsp+98h] [rbp+1Fh]
  char v32; // [rsp+A0h] [rbp+27h]
  const wchar_t *v33; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v34; // [rsp+F8h] [rbp+7Fh] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v27, (__int64)a1);
  v6 = (_QWORD *)(*(_QWORD *)std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Try_emplace<Microsoft::Diagnostics::ScenarioDbLookupPair const &,>(
                               (__int64)a1 + 96,
                               (__int64)v28,
                               a3)
                + 32LL);
  std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::lock(v6, &v23);
  v7 = v23;
  if ( v23 )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
    {
      v33 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(a3);
      v34 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v17,
        (__int64)&unk_18040DFF9,
        v18,
        v19,
        (__int64)&v34,
        &v33);
    }
    Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v26,
      &v23);
    v25 = *(_OWORD *)a3;
    Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(a1, &v25, (__int64)v6, v20, v21);
    v30 = 0LL;
    v31 = 0LL;
    v32 = 1;
    *(_QWORD *)&v25 = &v30;
    DWORD2(v25) = 0;
    HIDWORD(v25) = v29;
    v26 = v25;
    (*(void (__fastcall **)(__int64, __int64 *, __int128 *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, &v30, &v26, 0LL);
    *(_QWORD *)a2 = v30;
    *(_QWORD *)(a2 + 8) = v31;
    *(_BYTE *)(a2 + 16) = v32;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0;
    JsonInternal::PodVectorBase::Deallocate(0LL);
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, (unsigned int)(v23 + 8)) )
    {
      v33 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string(a3);
      v34 = *((_QWORD *)a3 + 1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v8,
        (__int64)&unk_18040E05A,
        v9,
        v10,
        (__int64)&v34,
        &v33);
    }
    std::weak_ptr<Microsoft::Diagnostics::IScenarioSerializable const>::operator=<Microsoft::Diagnostics::IScenarioSerializable const,0>(
      v6,
      &v23);
    v6[2] = *((_QWORD *)a1 + 10);
    Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v25,
      &v23);
    v26 = *(_OWORD *)a3;
    Microsoft::Diagnostics::ScenarioObjectCache::PerformCacheManagement(a1, &v26, (__int64)v6, v11, v12);
    ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v13,
                              v14,
                              v15);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, __int64, _QWORD, _QWORD))(*(_QWORD *)ScenarioObjectStorage + 56LL))(
      ScenarioObjectStorage,
      a2,
      *(unsigned __int16 *)a3,
      *((_QWORD *)a3 + 1));
  }
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v27);
  return a2;
}
