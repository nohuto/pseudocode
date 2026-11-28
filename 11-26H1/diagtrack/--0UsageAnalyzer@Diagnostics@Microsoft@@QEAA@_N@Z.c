/*
 * XREFs of ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801F4360
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800ABBE4 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800AC1B0 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1800AC1B0.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18013C478 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801E301C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E7A48 (--0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FB230 (--0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@1@@Z @ 0x180254F70 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tr_ea_180254F70.c)
 *     ??0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A57DC (--0ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1802A6644 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ??0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1803182B4 (--0AggregatedAsimovData@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180318340 (--0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18031A948 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18031AB90 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=15
char *__fastcall Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer(char *pv)
{
  _QWORD *v2; // rax
  unsigned __int64 size_of; // rax
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v10; // r9
  _TP_TIMER *v11; // rax
  const char *v12; // r9
  _TP_TIMER *v13; // rax
  const char *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B0h] BYREF
  char *v24; // [rsp+60h] [rbp-A0h]
  _BYTE v25[224]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v24 = pv;
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::ProcessStateEventBasedMetadata((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)pv);
  *(_QWORD *)pv = &Microsoft::Diagnostics::UsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::ProcessStateEventBasedMetadata'};
  *((_QWORD *)pv + 20) = &Microsoft::Diagnostics::UsageAnalyzer::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  *((_QWORD *)pv + 21) = 0LL;
  *((_QWORD *)pv + 22) = 0LL;
  *((_QWORD *)pv + 23) = 0LL;
  *((_QWORD *)pv + 24) = 2 * GetTickCount64();
  *((_QWORD *)pv + 25) = 258LL;
  *((_OWORD *)pv + 14) = 0LL;
  *((_OWORD *)pv + 15) = 0LL;
  *((_OWORD *)pv + 16) = 0LL;
  *((_QWORD *)pv + 26) = 0LL;
  *((_QWORD *)pv + 27) = 0LL;
  *((_DWORD *)pv + 68) = -1;
  *((_DWORD *)pv + 69) = 0;
  Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *)(pv + 280));
  *((_QWORD *)pv + 41) = 258LL;
  *((_OWORD *)pv + 22) = 0LL;
  *((_OWORD *)pv + 23) = 0LL;
  *((_OWORD *)pv + 24) = 0LL;
  *((_QWORD *)pv + 42) = 0LL;
  *((_QWORD *)pv + 43) = 0LL;
  *((_DWORD *)pv + 100) = -1;
  *((_DWORD *)pv + 101) = 0;
  Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats::DerivedEventStats((Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats *)(pv + 408));
  *((_QWORD *)pv + 71) = 0LL;
  pv[576] = 0;
  *((_QWORD *)pv + 73) = GetTickCount64();
  *((_QWORD *)pv + 74) = 258LL;
  *(_OWORD *)(pv + 616) = 0LL;
  *(_OWORD *)(pv + 632) = 0LL;
  *(_OWORD *)(pv + 648) = 0LL;
  *((_QWORD *)pv + 75) = 0LL;
  *((_QWORD *)pv + 76) = 0LL;
  *((_DWORD *)pv + 166) = -1;
  *((_DWORD *)pv + 167) = 0;
  pftDueTime = (_FILETIME)(pv + 672);
  *((_DWORD *)pv + 168) = 0;
  *((_QWORD *)pv + 85) = 0LL;
  *((_QWORD *)pv + 86) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x40uLL);
  *v2 = v2;
  v2[1] = v2;
  *((_QWORD *)pv + 85) = v2;
  *((_QWORD *)pv + 87) = 0LL;
  *((_QWORD *)pv + 88) = 0LL;
  *((_QWORD *)pv + 89) = 0LL;
  *((_QWORD *)pv + 90) = 7LL;
  *((_QWORD *)pv + 91) = 8LL;
  *((_DWORD *)pv + 168) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>>>>>::_Assign_grow(
    (unsigned __int64 **)pv + 87,
    0x10uLL,
    *((_QWORD *)pv + 85));
  *((_QWORD *)pv + 92) = 258LL;
  *(_OWORD *)(pv + 760) = 0LL;
  *(_OWORD *)(pv + 776) = 0LL;
  *(_OWORD *)(pv + 792) = 0LL;
  *((_QWORD *)pv + 93) = 0LL;
  *((_QWORD *)pv + 94) = 0LL;
  *((_QWORD *)pv + 101) = 0xFFFFFFFFLL;
  Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData::AggregatedAsimovData((Microsoft::Diagnostics::UsageAnalyzer::AggregatedAsimovData *)(pv + 816));
  *((_QWORD *)pv + 106) = 258LL;
  *(_OWORD *)(pv + 872) = 0LL;
  *(_OWORD *)(pv + 888) = 0LL;
  *(_OWORD *)(pv + 904) = 0LL;
  *((_QWORD *)pv + 107) = 0LL;
  *((_QWORD *)pv + 108) = 0LL;
  *((_DWORD *)pv + 230) = -1;
  *((_DWORD *)pv + 231) = 0;
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *)(pv + 928));
  *((_QWORD *)pv + 121) = 258LL;
  *((_OWORD *)pv + 62) = 0LL;
  *((_OWORD *)pv + 63) = 0LL;
  *((_OWORD *)pv + 64) = 0LL;
  *((_QWORD *)pv + 122) = 0LL;
  *((_QWORD *)pv + 123) = 0LL;
  *((_DWORD *)pv + 260) = -1;
  *((_DWORD *)pv + 261) = 0;
  *((_QWORD *)pv + 131) = 0LL;
  *((_QWORD *)pv + 132) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v4 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)pv + 131) = v4;
  pftDueTime.dwLowDateTime = 0;
  *(_QWORD *)&v22 = L"PersistInprocInfo";
  *((_QWORD *)&v22 + 1) = 17LL;
  v23 = *(_OWORD *)&off_180392938;
  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (__int64)v25,
         (int *)&pftDueTime,
         &v23,
         &v22,
         0);
  *((_DWORD *)pv + 266) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v25,
    v6,
    v7,
    v8);
  *((_QWORD *)pv + 134) = 258LL;
  *(_OWORD *)(pv + 1096) = 0LL;
  *(_OWORD *)(pv + 1112) = 0LL;
  *(_OWORD *)(pv + 1128) = 0LL;
  *((_QWORD *)pv + 135) = 0LL;
  *((_QWORD *)pv + 136) = 0LL;
  *((_DWORD *)pv + 286) = -1;
  *((_DWORD *)pv + 287) = 0;
  *((_QWORD *)pv + 144) = 0LL;
  *((_QWORD *)pv + 145) = 0LL;
  *((_QWORD *)pv + 146) = 0LL;
  *((_QWORD *)pv + 147) = 258LL;
  *((_OWORD *)pv + 75) = 0LL;
  *((_OWORD *)pv + 76) = 0LL;
  *((_OWORD *)pv + 77) = 0LL;
  *((_QWORD *)pv + 148) = 0LL;
  *((_QWORD *)pv + 149) = 0LL;
  *((_DWORD *)pv + 312) = -1;
  *((_DWORD *)pv + 313) = 0;
  *((_QWORD *)pv + 157) = 258LL;
  *((_OWORD *)pv + 80) = 0LL;
  *((_OWORD *)pv + 81) = 0LL;
  *((_OWORD *)pv + 82) = 0LL;
  *((_QWORD *)pv + 158) = 0LL;
  *((_QWORD *)pv + 159) = 0LL;
  *((_DWORD *)pv + 332) = -1;
  *((_DWORD *)pv + 333) = 0;
  *((_QWORD *)pv + 167) = 0LL;
  *((_QWORD *)pv + 168) = -1LL;
  *((_QWORD *)pv + 169) = 0LL;
  *((_QWORD *)pv + 170) = 0LL;
  *((_QWORD *)pv + 171) = 0LL;
  *((_QWORD *)pv + 172) = 0LL;
  *((_QWORD *)pv + 173) = -1LL;
  *((_QWORD *)pv + 174) = 0LL;
  *((_QWORD *)pv + 175) = 0LL;
  *((_QWORD *)pv + 176) = 0LL;
  *((_QWORD *)pv + 177) = 0LL;
  *((_QWORD *)pv + 178) = -1LL;
  *((_QWORD *)pv + 179) = 0LL;
  *((_QWORD *)pv + 180) = 0LL;
  *((_QWORD *)pv + 181) = 0LL;
  *((_QWORD *)pv + 182) = 0LL;
  *((_QWORD *)pv + 183) = 0LL;
  *((_QWORD *)pv + 184) = 0LL;
  *((_QWORD *)pv + 185) = 0LL;
  *((_QWORD *)pv + 186) = 0LL;
  *((_QWORD *)pv + 187) = 0LL;
  *((_QWORD *)pv + 188) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  *((_QWORD *)pv + 189) = 0LL;
  *((_QWORD *)pv + 190) = 0LL;
  *((_QWORD *)pv + 191) = 0LL;
  *((_QWORD *)pv + 190) = std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>>>();
  *((_QWORD *)pv + 192) = 0LL;
  *((_QWORD *)pv + 193) = 0LL;
  *((_QWORD *)pv + 194) = 0LL;
  pv[1560] = 0;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer,{public: void Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(void),0}>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x12,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
      v10);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 22,
    ThreadpoolTimer);
  v11 = CreateThreadpoolTimer(
          Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer,{private: void Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(void),0}>,
          pv,
          0LL);
  if ( !v11 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x17,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
      v12);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 21,
    v11);
  v13 = CreateThreadpoolTimer(
          Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UsageAnalyzer const,{[thunk]: Microsoft::Diagnostics::UsageAnalyzer::`vcall'{8,{flat}},160}>,
          pv,
          0LL);
  if ( !v13 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
      v14);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 23,
    v13);
  pftDueTime.dwLowDateTime = 0;
  *(_QWORD *)&v22 = L"UsageAnalyzerTimer_DoCaptureState";
  *((_QWORD *)&v22 + 1) = 33LL;
  v23 = *(_OWORD *)&off_180392938;
  v15 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
          (__int64)v25,
          (int *)&pftDueTime,
          &v23,
          &v22,
          0);
  v16 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v15);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v25,
    v17,
    v18,
    v19);
  if ( (_DWORD)v16 )
  {
    pftDueTime = (_FILETIME)(-10000 * v16);
    SetThreadpoolTimer(*((PTP_TIMER *)pv + 23), &pftDueTime, v16, 0x2710u);
  }
  Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled((Microsoft::Diagnostics::UsageAnalyzer *)pv);
  Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer((Microsoft::Diagnostics::UsageAnalyzer *)pv);
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)pv);
  return pv;
}
