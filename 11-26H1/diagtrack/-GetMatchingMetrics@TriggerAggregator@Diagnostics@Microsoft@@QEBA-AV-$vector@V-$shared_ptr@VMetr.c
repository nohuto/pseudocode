/*
 * XREFs of ?GetMatchingMetrics@TriggerAggregator@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802F2A78
 * Callers:
 *     ?GetMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W_KPEAPEAUtagMetricsRecord@@PEAK@Z @ 0x18028E370 (-GetMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W_KPEAPEAUtagMetricsRecord@@PEAK@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x18024DABC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1802F1DF8 (--$_Emplace_reallocate@AEBV-$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@-$v.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetMatchingMetrics(
        __int64 a1,
        __int64 a2,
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
  __int64 v18; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v19[4]; // [rsp+70h] [rbp-9h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v17, a1 + 2256);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v8 = 1;
  v9 = *(_QWORD *)(a1 + 2336);
  v10 = *(_QWORD **)v9;
  v11 = *(_QWORD **)(v9 + 8);
  while ( v10 != v11 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl) )
    {
      v12 = 0;
      if ( *(_QWORD *)*v10 > a4 )
      {
        std::wstring::wstring((__int64)v19, (_QWORD *)(*v10 + 72LL));
        v8 |= 6u;
        v15 = *a3;
        v16 = *(_OWORD *)std::wstring::operator std::wstring_view(v19, &v18);
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v16, (__int64 *)&v15) )
          v12 = 1;
      }
      if ( (v8 & 2) != 0 )
      {
        v8 &= ~2u;
        std::wstring::_Tidy_deallocate((__int64)v19);
      }
      if ( !v12 )
        break;
    }
    v13 = *(_QWORD **)(a2 + 8);
    if ( v13 == *(_QWORD **)(a2 + 16) )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry> const &>(
        (char **)a2,
        *(char **)(a2 + 8),
        v10);
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v13,
        v10);
      *(_QWORD *)(a2 + 8) += 16LL;
    }
    v10 += 2;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
  return a2;
}
