/*
 * XREFs of ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x180026208
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180049518 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4KPEAW4EventStatus@23@PEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180230D2C (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D2B34 (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x1800262CC (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x1800263C4 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x1801D7368 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 */

_FILETIME __fastcall Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  volatile __int32 *v1; // rbx
  unsigned int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp+8h] BYREF
  char v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = (volatile __int32 *)((char *)this + 1728);
  if ( (unsigned int)std::_Atomic_storage<long,4>::load((char *)this + 1728) == -1 )
  {
    PerformanceCount.LowPart = 0;
    v4 = *(_OWORD *)&off_18039B5F0;
    v5 = *(_OWORD *)&off_18039BB80;
    Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v5, &v4, &PerformanceCount);
    _InterlockedExchange(v1, PerformanceCount.LowPart);
  }
  v2 = std::_Atomic_storage<long,4>::load(v1);
  if ( *(_DWORD *)Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral(&v7, v2) == 1 || BYTE2(qword_180475172) )
    return Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  PerformanceCount.QuadPart = 0LL;
  QueryPerformanceCounter(&PerformanceCount);
  return (_FILETIME)Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      PerformanceCount.QuadPart);
}
