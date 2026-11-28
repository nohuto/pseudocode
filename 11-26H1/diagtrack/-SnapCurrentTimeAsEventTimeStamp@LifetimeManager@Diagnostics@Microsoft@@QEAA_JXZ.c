/*
 * XREFs of ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18003CCDC
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4KPEAW4EventStatus@23@PEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180181E58 (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E1B7C (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_from_value_loop@ETWConsumerTimeMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18003CE10 (-_from_value_loop@ETWConsumerTimeMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18003CE80 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x1801EF864 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

_FILETIME __fastcall Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  volatile __int32 *v1; // rbx
  unsigned int v2; // eax
  __int64 v3; // r9
  __m128i v4; // xmm1
  __int128 v6; // [rsp+20h] [rbp-30h] BYREF
  _OWORD pExceptionObject[2]; // [rsp+30h] [rbp-20h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp+10h] BYREF

  v1 = (volatile __int32 *)((char *)this + 2688);
  if ( (unsigned int)std::_Atomic_storage<long,4>::load((char *)this + 2688) == -1 )
  {
    PerformanceCount.LowPart = 0;
    v6 = *(_OWORD *)&off_180394200;
    pExceptionObject[0] = *(_OWORD *)&off_1803941F0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, pExceptionObject, &v6, &PerformanceCount);
    _InterlockedExchange(v1, PerformanceCount.LowPart);
  }
  v2 = std::_Atomic_storage<long,4>::load(v1);
  v4 = *(__m128i *)Microsoft::Diagnostics::ETWConsumerTimeMode::_from_value_loop(pExceptionObject, v2, 0LL, v3);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v4) )
  {
    LOBYTE(PerformanceCount.LowPart) = 1;
    PerformanceCount.HighPart = dword_1803B9A90[_mm_srli_si128(v4, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(PerformanceCount.LowPart) = 0;
    PerformanceCount.HighPart = 0;
  }
  if ( !LOBYTE(PerformanceCount.LowPart) )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "ETWConsumerTimeMode::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  if ( PerformanceCount.HighPart == 1 || BYTE2(qword_180488482) )
    return Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  return (_FILETIME)Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      PerformanceCount.QuadPart);
}
