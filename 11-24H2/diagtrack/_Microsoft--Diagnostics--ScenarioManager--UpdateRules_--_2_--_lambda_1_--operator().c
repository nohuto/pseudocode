/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1_::operator() @ 0x18026F6A0
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1___ @ 0x180190040 (wil--details--lambda_call__Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_2_--_lambda_1.c)
 * Callees:
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180048820 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180103CE8 (-Input@-$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180107828 (--1-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ?GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$unordered_map@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@@std@@XZ @ 0x18010787C (-GetScenarioStateMap@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$unordered_map@U_GUID@@UScen.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_2_::_lambda_1_::operator()(__int64 a1)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned __int64 v3; // rdi
  __int64 v4; // r8
  const char *v5; // r9
  _BYTE *v6; // rdx
  unsigned int *v7; // rax
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  struct Microsoft::Diagnostics::UsageAnalyzer *v9; // rsi
  struct _Mtx_internal_imp_t *v10; // rbx
  __m128i v11; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v12; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[64]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[1128]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v15[3]; // [rsp+508h] [rbp+408h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(**(_QWORD **)a1, CurrentThreadCycleTime);
  v6 = *(_BYTE **)(a1 + 8);
  if ( *v6 )
  {
    v12.m128i_i64[0] = (__int64)L"ScenarioManager_InitialRulesUpdateInfo";
    v12.m128i_i64[1] = 38LL;
    v11 = v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v14,
      (__int128 *)v11.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v12.m128i_i64[0] = v3 / 0x3E8;
    v11.m128i_i64[0] = (__int64)L"CpuKCy";
    v11.m128i_i64[1] = 6LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v14, (__int64)v15, &v11, &v12);
    v12.m128i_i32[0] = *(_QWORD *)(Microsoft::Diagnostics::ScenarioManager::GetScenarioStateMap(
                                     *(_QWORD *)(a1 + 16),
                                     (__int64)v13)
                                 + 16);
    v11.m128i_i64[0] = (__int64)L"ScenarioCount";
    v11.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v14, v15, &v11, v12.m128i_i8);
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::~_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>((__int64)v13);
    v11 = 0LL;
    v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v12,
           (unsigned __int64)&v11);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v14,
      *v7);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
  }
  else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750A0, 0LL, 0LL) )
  {
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)v6,
                      v4,
                      v5);
    v9 = UsageAnalyzer;
    if ( v3 )
    {
      v10 = (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 872);
      std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 872));
      Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input((__int64)v9 + 984, v3);
      _Mtx_unlock(v10);
    }
  }
}
