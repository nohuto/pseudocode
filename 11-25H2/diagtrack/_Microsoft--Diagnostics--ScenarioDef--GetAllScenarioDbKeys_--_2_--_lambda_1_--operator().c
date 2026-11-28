/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_2_::_lambda_1_::operator() @ 0x1800AA0B0
 * Callers:
 *     ?GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$unordered_set@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@@std@@XZ @ 0x180081610 (-GetAllScenarioDbKeys@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$unordered_set@UScenarioDbLooku.c)
 * Callees:
 *     ??$GetScenarioObjectByHash@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800A5DD0 (--$GetScenarioObjectByHash@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectC.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$GetScenarioObjectByHash@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800A9814 (--$GetScenarioObjectByHash@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 *     ??$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x1800AA25C (--$emplace@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@-$_Hash@V-$_Uset_traits@UScenar.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800AB000 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AB484 (--$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18010F0DC (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1801841A8 (--$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCach.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetAllScenarioDbKeys_::_2_::_lambda_1_::operator()(
        _QWORD *a1,
        _WORD *a2)
{
  wchar_t *ScenarioObjectCache; // rax
  const char *v5; // r9
  bool v6; // zf
  __int64 *ShutdownTraceAction; // rax
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int16 v14; // [rsp+58h] [rbp+18h] BYREF
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF

  ScenarioObjectCache = (wchar_t *)Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v6 = *a2 == 27;
  v14 = 43;
  if ( v6 )
  {
    v12 = *(_OWORD *)a2;
    ShutdownTraceAction = Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef>(
                            ScenarioObjectCache,
                            (__int64 *)v11,
                            (unsigned __int16 *)&v12);
LABEL_3:
    v8 = *(_QWORD *)(*ShutdownTraceAction + 128);
LABEL_4:
    v9 = v11[1];
    goto LABEL_5;
  }
  switch ( *a2 )
  {
    case 0x1E:
      v12 = *(_OWORD *)a2;
      v8 = *(_QWORD *)(*(_QWORD *)Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SnapTraceActionDef>((Microsoft::Diagnostics::ScenarioObjectCache *)ScenarioObjectCache)
                     + 136LL);
      goto LABEL_4;
    case 0x16:
      v12 = *(_OWORD *)a2;
      ShutdownTraceAction = (__int64 *)Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::GetShutdownTraceActionDef>((Microsoft::Diagnostics::ScenarioObjectCache *)ScenarioObjectCache);
      goto LABEL_3;
    case 0x22:
      v12 = *(_OWORD *)a2;
      ShutdownTraceAction = Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>(
                              (Microsoft::Diagnostics::ScenarioObjectCache *)ScenarioObjectCache,
                              v11,
                              (unsigned __int16 *)&v12);
      goto LABEL_3;
    case 0x26:
      v12 = *(_OWORD *)a2;
      v8 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>(
                          (Microsoft::Diagnostics::ScenarioObjectCache *)ScenarioObjectCache,
                          v11,
                          (unsigned __int16 *)&v12)
                     + 144LL);
      goto LABEL_4;
    case 0x28:
      v12 = *(_OWORD *)a2;
      ShutdownTraceAction = (__int64 *)Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ToggleTraceActionDef>((Microsoft::Diagnostics::ScenarioObjectCache *)ScenarioObjectCache);
      goto LABEL_3;
  }
  if ( *a2 != 46 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x836,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      v5);
  *(_OWORD *)v11 = *(_OWORD *)a2;
  v8 = *(_QWORD *)(*Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>(
                      (Microsoft::Diagnostics::ScenarioObjectCache *)ScenarioObjectCache,
                      &v12,
                      (unsigned __int16 *)v11)
                 + 128LL);
  v9 = (std::_Ref_count_base *)*((_QWORD *)&v12 + 1);
LABEL_5:
  v15 = v8;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>,0>>::emplace<Microsoft::Diagnostics::ScenarioDbObjectType &,unsigned __int64 &>(
           *a1,
           &v12,
           &v14,
           &v15);
}
