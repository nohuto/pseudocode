/*
 * XREFs of ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180009860 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180023724 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800237C8 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180023880 (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x1800B044C (--1-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018BEF8 (-IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV-$basic_string_.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1801E4988 (-GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScen.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18027B078 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioStorageSql::NotifyNamespaceUnregistered(
        __int64 a1,
        __int128 *a2,
        _QWORD *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rdi
  const char *v7; // r9
  __int64 (__fastcall *v8)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, Microsoft::Diagnostics::ScenarioStorageSql **, unsigned __int64); // rbx
  unsigned __int64 NamespaceHash; // rax
  int v10; // eax
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::ScenarioStorageSql *v13; // rcx
  __int64 *v14; // rbx
  Microsoft::Diagnostics::ScenarioStorageSql *v15; // rdi
  __int64 v16; // r8
  unsigned __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  _QWORD *v22; // r15
  _QWORD *i; // rbx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  struct Microsoft::Diagnostics::TraceManager *v30; // rax
  _QWORD *v31; // r15
  _QWORD *j; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int128 v37; // [rsp+30h] [rbp-98h] BYREF
  __int128 v38; // [rsp+40h] [rbp-88h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql *v39[4]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v40; // [rsp+70h] [rbp-58h] BYREF
  _QWORD *v41; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  __int64 v43; // [rsp+E8h] [rbp+20h] BYREF

  ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            (__int64)a2,
                            (__int64)a3,
                            a4);
  try
  {
    if ( !(*(unsigned __int8 (**)(void))(*(_QWORD *)ScenarioObjectStorage + 112LL))() )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        v7);
    v37 = *(_OWORD *)a3;
    v38 = *a2;
    if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
                             retaddr,
                             &v38,
                             &v37) )
    {
      v8 = *(__int64 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, Microsoft::Diagnostics::ScenarioStorageSql **, unsigned __int64))(*(_QWORD *)ScenarioObjectStorage + 96LL);
      v38 = *(_OWORD *)a3;
      v37 = *a2;
      NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash((__int64)&v37, (__int64)&v38);
      LOBYTE(v10) = v8(ScenarioObjectStorage, v39, NamespaceHash);
      v13 = v39[0];
      v14 = (__int64 *)v39[0];
      v15 = v39[1];
      while ( v14 != (__int64 *)v15 )
      {
        LOBYTE(v10) = Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(v13, *v14++, v11, v12);
        v13 = v39[0];
      }
      if ( v13 )
        LOBYTE(v10) = std::_Deallocate<16>(v13, (v39[2] - v13) & 0xFFFFFFFFFFFFFFF8uLL);
      return v10;
    }
    v16 = 8LL;
    v17 = a3[1];
    if ( v17 <= 8 )
      v16 = a3[1];
    if ( !(unsigned int)_o__wcsnicmp(
                          *a3,
                          Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature,
                          v16)
      && (_DWORD)v17 == 8 )
    {
      TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v18,
                       v19,
                       v20);
      *(_QWORD *)&v37 = *((_QWORD *)TraceManager + 4);
      *((_QWORD *)&v37 + 1) = (char *)TraceManager + 272;
      Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v37, &v40);
      v22 = v41;
      for ( i = (_QWORD *)*v41; i != v22; i = (_QWORD *)*i )
      {
        if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
        {
          v43 = i[3];
          *(_QWORD *)&v37 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(i + 2));
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
            v24,
            (__int64)&unk_180416CC6,
            v25,
            v26,
            (const wchar_t **)&v37,
            (__int64)&v43);
        }
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD))(*(_QWORD *)ScenarioObjectStorage + 152LL))(
          ScenarioObjectStorage,
          *((unsigned __int16 *)i + 8),
          i[3]);
      }
LABEL_17:
      LOBYTE(v10) = std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::~_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>(&v40);
      return v10;
    }
    v27 = 13LL;
    if ( v17 <= 0xD )
      v27 = v17;
    v10 = _o__wcsnicmp(*a3, Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature, v27);
    if ( !v10 )
    {
      LOBYTE(v10) = v17 - 13;
      if ( (_DWORD)v17 == 13 )
      {
        v30 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v28,
                v29,
                v12);
        *(_QWORD *)&v37 = *((_QWORD *)v30 + 5);
        *((_QWORD *)&v37 + 1) = (char *)v30 + 272;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v37, &v40);
        v31 = v41;
        for ( j = (_QWORD *)*v41; j != v31; j = (_QWORD *)*j )
        {
          if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
          {
            v43 = j[3];
            *(_QWORD *)&v37 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(j + 2));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v33,
              (__int64)&unk_180416C02,
              v34,
              v35,
              (const wchar_t **)&v37,
              (__int64)&v43);
          }
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD))(*(_QWORD *)ScenarioObjectStorage + 152LL))(
            ScenarioObjectStorage,
            *((unsigned __int16 *)j + 8),
            j[3]);
        }
        goto LABEL_17;
      }
    }
  }
  catch ( ... )
  {
    LOBYTE(v10) = wil::details::in1diag3::Log_CaughtException(
                    retaddr,
                    (void *)0x19B,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                    v12);
  }
  return v10;
}
