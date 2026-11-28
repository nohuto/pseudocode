/*
 * XREFs of ?GetMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W_KPEAPEAUtagMetricsRecord@@PEAK@Z @ 0x18024A9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18002AE64 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x18010E5A0 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ @ 0x18012B450 (-GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019DB84 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetMetrics_::_2_::_lambda_1_::operator() @ 0x18023B220 (_Microsoft--Diagnostics--UtcApiManager--GetMetrics_--_2_--_lambda_1_--operator().c)
 *     ?RefreshGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802C9E10 (-RefreshGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tr.c)
 *     ?GetMatchingMetrics@TriggerAggregator@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802D15E0 (-GetMatchingMetrics@TriggerAggregator@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VMetr.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802EA660 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetMetrics(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        __int64 a3,
        struct tagMetricsRecord **a4,
        unsigned int *a5)
{
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rbx
  unsigned int refreshed; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  struct Microsoft::Diagnostics::TriggerAggregator *TriggerAggregator; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  char *v16; // rcx
  unsigned __int64 v17; // rax
  struct tagMetricsRecord *v19; // rax
  unsigned __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // rbx
  char *v23; // r12
  struct tagMetricsRecord *v24; // r15
  const wchar_t *v25; // rax
  int v26; // r14d
  const wchar_t *v27; // rax
  __int64 v28; // rdx
  const struct std::nothrow_t *v29; // rdx
  __int64 v30; // rdx
  char *v31; // [rsp+20h] [rbp-61h] BYREF
  __int64 v32; // [rsp+28h] [rbp-59h]
  __int64 v33; // [rsp+30h] [rbp-51h]
  unsigned __int64 v34; // [rsp+38h] [rbp-49h] BYREF
  wchar_t *v35[2]; // [rsp+40h] [rbp-41h] BYREF
  struct tagMetricsRecord **v36; // [rsp+50h] [rbp-31h] BYREF
  _QWORD v37[2]; // [rsp+58h] [rbp-29h] BYREF
  char v38; // [rsp+68h] [rbp-19h]
  _BYTE v39[32]; // [rsp+70h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v36 = a4;
  if ( !a2 || !a4 || !a5 )
  {
    refreshed = -2147024809;
    v12 = 6519LL;
    goto LABEL_35;
  }
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180475140 + 1, 0LL, 0LL) )
  {
    v30 = 6524LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v30,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475150, 0LL, 0LL) )
  {
    v30 = 6529LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v30,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             (__int64)a2,
                             a3,
                             (const char *)a4);
  std::wstring::wstring((__int64)v39, (__int64)a2);
  refreshed = Microsoft::Diagnostics::AggregatedEventManager::RefreshGroup(AggregatedEventManager, v39);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  if ( (refreshed & 0x80000000) != 0 )
  {
    v12 = 6532LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)refreshed);
    return refreshed;
  }
  TriggerAggregator = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v9,
                        v10,
                        v11);
  v35[0] = a2;
  v14 = -1LL;
  do
    ++v14;
  while ( a2[v14] );
  v35[1] = (wchar_t *)v14;
  Microsoft::Diagnostics::TriggerAggregator::GetMatchingMetrics(TriggerAggregator, &v31, v35, a3);
  v15 = v32;
  v16 = v31;
  v17 = (v32 - (__int64)v31) >> 4;
  v34 = v17;
  if ( v17 >= 0xFFFFFFFF )
  {
    v17 = 0xFFFFFFFFLL;
    v34 = 0xFFFFFFFFLL;
  }
  *a5 = v17;
  if ( !v17 )
  {
    if ( !v16 )
      return 0LL;
LABEL_14:
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v16,
      v15);
    std::_Deallocate<16,0>(v31, (const struct std::nothrow_t *)((v33 - (_QWORD)v31) & 0xFFFFFFFFFFFFFFF0uLL));
    return 0LL;
  }
  v19 = (struct tagMetricsRecord *)operator new[](
                                     24LL * (unsigned int)v17,
                                     (const struct std::nothrow_t *)&std::nothrow);
  *v36 = v19;
  if ( !v19 )
  {
    refreshed = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1996,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x8007000ELL);
    if ( v31 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
        (__int64)v31,
        v32);
      std::_Deallocate<16,0>(v31, (const struct std::nothrow_t *)((v33 - (_QWORD)v31) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return refreshed;
  }
  v37[0] = &v34;
  v37[1] = &v36;
  v38 = 1;
  v20 = 0LL;
  if ( !v34 )
  {
LABEL_24:
    v16 = v31;
    if ( !v31 )
      return 0LL;
    v15 = v32;
    goto LABEL_14;
  }
  v21 = 0LL;
  v22 = 0LL;
  while ( 1 )
  {
    v23 = v31;
    v24 = *v36;
    *(_QWORD *)((char *)*v36 + v22) = **(_QWORD **)&v31[v21];
    v35[0] = 0LL;
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v39, *(_QWORD *)&v23[v21] + 8LL);
    v25 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
    v26 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(v35, v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    if ( v26 < 0 )
      break;
    *(wchar_t **)((char *)v24 + v22 + 8) = v35[0];
    v35[0] = 0LL;
    std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v39, *(_QWORD *)&v23[v21] + 40LL);
    v27 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
    v26 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(v35, v27);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    if ( v26 < 0 )
    {
      v28 = 6581LL;
      goto LABEL_28;
    }
    *(wchar_t **)((char *)v24 + v22 + 16) = v35[0];
    ++v20;
    v22 += 24LL;
    v21 += 16LL;
    if ( v20 >= v34 )
      goto LABEL_24;
  }
  v28 = 6577LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v26);
  v38 = 0;
  Microsoft::Diagnostics::UtcApiManager::GetMetrics_::_2_::_lambda_1_::operator()((__int64)v37, v29);
  if ( v31 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v31,
      v32);
    std::_Deallocate<16,0>(v31, (const struct std::nothrow_t *)((v33 - (_QWORD)v31) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return (unsigned int)v26;
}
