/*
 * XREFs of ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180136BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008F70 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180081110 (--1-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x1800ACFD0 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180136EA0 (-RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013712C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801371DC (-IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV-$basic_string_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180235BBC (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x1802A7C90 (-GetAllAddedTraceDbKeys@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$unordered_set@UScen.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioStorageSql::NotifyNamespaceUnregistered(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rsi
  const char *v7; // r9
  void (__fastcall *v8)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, Microsoft::Diagnostics::ScenarioStorageSql **, __int64); // rbx
  __int64 NamespaceHash; // rax
  const char *v10; // r9
  Microsoft::Diagnostics::ScenarioStorageSql *v11; // rcx
  unsigned __int64 *v12; // rbx
  Microsoft::Diagnostics::ScenarioStorageSql *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::TraceManager *v17; // rax
  _QWORD *v18; // r14
  _QWORD *j; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  _QWORD *v26; // r14
  _QWORD *i; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int128 v31; // [rsp+30h] [rbp-88h] BYREF
  __int128 v32; // [rsp+40h] [rbp-78h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql *v33[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v34[8]; // [rsp+70h] [rbp-48h] BYREF
  _QWORD *v35; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v37; // [rsp+D8h] [rbp+20h] BYREF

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
    v31 = *a3;
    v32 = *a2;
    if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
                            retaddr,
                            &v32,
                            &v31) )
    {
      v32 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature;
      v31 = *a3;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, (__int64 *)&v32) )
      {
        v32 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
        v31 = *a3;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v31, (__int64 *)&v32) )
          return;
        TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v23,
                         v24,
                         v10);
        *(_QWORD *)&v31 = *((_QWORD *)TraceManager + 5);
        *((_QWORD *)&v31 + 1) = (char *)TraceManager + 224;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v31, v34);
        v26 = v35;
        for ( i = (_QWORD *)*v35; i != v26; i = (_QWORD *)*i )
        {
          if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 8LL) )
          {
            v37 = i[3];
            *(_QWORD *)&v31 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(i + 2));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v28,
              (__int64)&unk_180403A86,
              v29,
              v30,
              (const wchar_t **)&v31,
              (__int64)&v37);
          }
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD))(*(_QWORD *)ScenarioObjectStorage + 144LL))(
            ScenarioObjectStorage,
            *((unsigned __int16 *)i + 8),
            i[3]);
        }
      }
      else
      {
        v17 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v14,
                v15,
                v16);
        *(_QWORD *)&v31 = *((_QWORD *)v17 + 4);
        *((_QWORD *)&v31 + 1) = (char *)v17 + 224;
        Microsoft::Diagnostics::TraceSlotSafeWrapper::GetAllAddedTraceDbKeys(&v31, v34);
        v18 = v35;
        for ( j = (_QWORD *)*v35; j != v18; j = (_QWORD *)*j )
        {
          if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 8LL) )
          {
            v37 = j[3];
            *(_QWORD *)&v31 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)(j + 2));
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
              v20,
              (__int64)&unk_180403AE3,
              v21,
              v22,
              (const wchar_t **)&v31,
              (__int64)&v37);
          }
          (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD))(*(_QWORD *)ScenarioObjectStorage + 144LL))(
            ScenarioObjectStorage,
            *((unsigned __int16 *)j + 8),
            j[3]);
        }
      }
      std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::~_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>((__int64)v34);
      return;
    }
    v8 = *(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, Microsoft::Diagnostics::ScenarioStorageSql **, __int64))(*(_QWORD *)ScenarioObjectStorage + 96LL);
    v32 = *a3;
    v31 = *a2;
    NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash(&v31, &v32);
    v8(ScenarioObjectStorage, v33, NamespaceHash);
    v11 = v33[0];
    v12 = (unsigned __int64 *)v33[0];
    v13 = v33[1];
    while ( v12 != (unsigned __int64 *)v13 )
    {
      Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(v11, *v12++);
      v11 = v33[0];
    }
    if ( v11 )
      std::_Deallocate<16,0>((char *)v11, (const struct std::nothrow_t *)((v33[2] - v11) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x19B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      v10);
  }
}
