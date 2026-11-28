/*
 * XREFs of ?GetMatchingMetrics@TriggerAggregator@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802D15E0
 * Callers:
 *     ?GetMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W_KPEAPEAUtagMetricsRecord@@PEAK@Z @ 0x18024A9F0 (-GetMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W_KPEAPEAUtagMetricsRecord@@PEAK@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x1801F91A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1802CF598 (--$_Emplace_reallocate@AEBV-$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@-$v.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::TriggerAggregator::GetMatchingMetrics(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        unsigned __int64 a4)
{
  int v8; // esi
  __int64 v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // r15
  bool v12; // r14
  _QWORD *v13; // rcx
  __int128 v15; // [rsp+30h] [rbp-49h] BYREF
  __int128 v16; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v18[32]; // [rsp+70h] [rbp-9h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v17,
    (std::_Mutex_base *)(a1 + 1776));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v8 = 1;
  v9 = *(_QWORD *)(a1 + 1808);
  v10 = *(_QWORD **)v9;
  v11 = *(_QWORD **)(v9 + 8);
  while ( v10 != v11 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl) )
    {
      v12 = 0;
      if ( *(_QWORD *)*v10 > a4 )
      {
        std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v18, *v10 + 72LL);
        v8 |= 6u;
        v15 = *a3;
        v16 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v18);
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v16, (__int64 *)&v15) )
          v12 = 1;
      }
      if ( (v8 & 2) != 0 )
      {
        v8 &= ~2u;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
      }
      if ( !v12 )
        break;
    }
    v13 = (_QWORD *)a2[1];
    if ( v13 == (_QWORD *)a2[2] )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry> const &>(
        a2,
        a2[1],
        v10);
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v13,
        v10);
      a2[1] += 16LL;
    }
    v10 += 2;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
  return a2;
}
