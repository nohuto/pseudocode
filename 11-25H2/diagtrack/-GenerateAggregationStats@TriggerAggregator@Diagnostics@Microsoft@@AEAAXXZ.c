/*
 * XREFs of ?GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014E690
 * Callers:
 *     ?FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CFD80 (-FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180048798 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801855D8 (--0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x18018DED4 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??$?4U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801FD8E8 (--$-4U-$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VAsi.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::GenerateAggregationStats(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  unsigned __int64 CurrentThreadCycleTime; // rdi
  ULONGLONG v3; // r14
  ULONGLONG v4; // rbx
  int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // eax
  int v9; // ecx
  ULONGLONG UbiTime; // rbx
  HANDLE CurrentProcess; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  Microsoft::Diagnostics::IAsimovEvent *v15; // rbx
  __int128 *v16; // rdi
  __int64 v17; // rax
  const char *v18; // r9
  __int64 v19; // rcx
  int v20; // eax
  __m128i v21; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v22[200]; // [rsp+50h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  unsigned __int64 CycleTime; // [rsp+120h] [rbp+8h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v25; // [rsp+128h] [rbp+10h] BYREF
  __int64 v26; // [rsp+130h] [rbp+18h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  v25 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  if ( v4 <= v3 )
    v5 = 0;
  else
    v5 = v4 - v3;
  v6 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  if ( CurrentThreadCycleTime && v6 )
    v7 = (v6 - CurrentThreadCycleTime) & -(__int64)(CurrentThreadCycleTime < v6);
  else
    v7 = 0LL;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 78, v7);
  v8 = *((_DWORD *)this + 158);
  v9 = v8 + v5;
  if ( v8 + v5 < v8 )
    v9 = -1;
  *((_DWORD *)this + 158) = v9;
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  CurrentProcess = GetCurrentProcess();
  CycleTime = 0LL;
  QueryProcessCycleTime(CurrentProcess, &CycleTime);
  v12 = *((_QWORD *)this + 70);
  if ( CycleTime <= v12 )
    v13 = 0LL;
  else
    v13 = CycleTime - v12;
  v26 = v13;
  try
  {
    CycleTime = (unsigned __int64)operator new(0x4A0uLL);
    v21.m128i_i64[0] = (__int64)L"TriggerAggregatorStats";
    v21.m128i_i64[1] = 22LL;
    CycleTime = (unsigned __int64)Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                                    (Microsoft::Diagnostics::IAsimovEvent *)CycleTime,
                                    (__int128 *)v21.m128i_i8,
                                    0x1000000LL,
                                    0x400000000000LL,
                                    0,
                                    0,
                                    0);
    std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>::operator=<std::default_delete<Microsoft::Diagnostics::AsimovSyntheticEvent>,0>(
      &v25,
      &CycleTime);
    if ( CycleTime )
      std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(v14, CycleTime);
    CycleTime = (UbiTime - *((_QWORD *)this + 69)) / 0x989680;
    v21.m128i_i64[0] = (__int64)L"ReportDurationSeconds";
    v21.m128i_i64[1] = 21LL;
    v15 = v25;
    v16 = (__int128 *)((char *)v25 + 1128);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v25,
      (__int64)v25 + 1128,
      &v21,
      &CycleTime);
    v21.m128i_i64[0] = (__int64)L"UtcProcessCpuCycleCount";
    v21.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v15, (__int64)v16, &v21, &v26);
    v21.m128i_i64[0] = (__int64)L"LogRawEventCount";
    v21.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 572);
    v21.m128i_i64[0] = (__int64)L"TlgAggregateRawEventCount";
    v21.m128i_i64[1] = 25LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 568);
    v21.m128i_i64[0] = (__int64)L"FilteredRawEventCount";
    v21.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 576);
    v21.m128i_i64[0] = (__int64)L"PersistedMarkupMetricEventCount";
    v21.m128i_i64[1] = 31LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 584);
    v21.m128i_i64[0] = (__int64)L"PersistedTlgAggregateMetricEventCount";
    v21.m128i_i64[1] = 37LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 580);
    v21.m128i_i64[0] = (__int64)L"UploadBlockedBySamplingRateRawEventCount";
    v21.m128i_i64[1] = 40LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 588);
    v21.m128i_i64[0] = (__int64)L"UploadBlockedByMetricsOverrideRawEventCount";
    v21.m128i_i64[1] = 43LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 592);
    v21.m128i_i64[0] = (__int64)L"MaxActiveAggregateEventCount";
    v21.m128i_i64[1] = 28LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 596);
    v21.m128i_i64[0] = (__int64)L"MaxActiveUniqueEventNameCount";
    v21.m128i_i64[1] = 29LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 600);
    v21.m128i_i64[0] = (__int64)L"TriggerProcessingCpuCycleCount";
    v21.m128i_i64[1] = 30LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v15,
      (__int64)v16,
      &v21,
      (char *)this + 608);
    v21.m128i_i64[0] = (__int64)L"TriggerProcessingUbiDurationMillis";
    v21.m128i_i64[1] = 34LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 616);
    v21.m128i_i64[0] = (__int64)L"TriggerFinalizingCpuCycleCount";
    v21.m128i_i64[1] = 30LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v15,
      (__int64)v16,
      &v21,
      (char *)this + 624);
    v21.m128i_i64[0] = (__int64)L"TriggerFinalizingUbiDurationMillis";
    v21.m128i_i64[1] = 34LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 632);
    v21.m128i_i64[0] = (__int64)L"MeasurementOverheadCpuCycleCount";
    v21.m128i_i64[1] = 32LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v15,
      (__int64)v16,
      &v21,
      (char *)this + 640);
    v21.m128i_i64[0] = (__int64)L"DiskReadBytes";
    v21.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 648);
    v21.m128i_i64[0] = (__int64)L"DiskWriteBytes";
    v21.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 652);
    v21.m128i_i64[0] = (__int64)L"DiskReadCount";
    v21.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 656);
    v21.m128i_i64[0] = (__int64)L"DiskWriteCount";
    v21.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 660);
    v21.m128i_i64[0] = (__int64)L"DiskDeleteCount";
    v21.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 664);
    v21.m128i_i64[0] = (__int64)L"TriggerCacheMissCount";
    v21.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 668);
    v21.m128i_i64[0] = (__int64)L"MaxTriggerStorageElementCount";
    v21.m128i_i64[1] = 29LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 672);
    v21.m128i_i64[0] = (__int64)L"TriggerStorageSnapshotMemoryBytes";
    v21.m128i_i64[1] = 33LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 676);
    v21.m128i_i64[0] = (__int64)L"EventNameHashCollisionCount";
    v21.m128i_i64[1] = 27LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 680);
    v21.m128i_i64[0] = (__int64)L"AggregationKeyHashCollisionCount";
    v21.m128i_i64[1] = 32LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 684);
    v21.m128i_i64[0] = (__int64)L"JsonParseFailureCount";
    v21.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 688);
    v21.m128i_i64[0] = (__int64)L"RenderingFailureCount";
    v21.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 692);
    v21.m128i_i64[0] = (__int64)L"SourceEventProcessingFailureCount";
    v21.m128i_i64[1] = 33LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v15, v16, &v21, (char *)this + 696);
    memset_0(v22, 0, 0x98uLL);
    v17 = Microsoft::Diagnostics::TriggerAggregatorStats::TriggerAggregatorStats((Microsoft::Diagnostics::TriggerAggregatorStats *)v22);
    *(_OWORD *)((char *)this + 552) = *(_OWORD *)v17;
    *(_OWORD *)((char *)this + 568) = *(_OWORD *)(v17 + 16);
    *(_OWORD *)((char *)this + 584) = *(_OWORD *)(v17 + 32);
    *(_OWORD *)((char *)this + 600) = *(_OWORD *)(v17 + 48);
    *(_OWORD *)((char *)this + 616) = *(_OWORD *)(v17 + 64);
    *(_OWORD *)((char *)this + 632) = *(_OWORD *)(v17 + 80);
    *(_OWORD *)((char *)this + 648) = *(_OWORD *)(v17 + 96);
    v19 = 128LL;
    *(_OWORD *)((char *)this + 664) = *(_OWORD *)(v17 + 112);
    *(_OWORD *)((char *)this + 680) = *(_OWORD *)(v17 + 128);
    *((_QWORD *)this + 87) = *(_QWORD *)(v17 + 144);
    if ( v15 )
    {
      v21 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        &CycleTime,
        (unsigned __int64)&v21);
      v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v15);
      v19 = (__int64)retaddr;
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x668,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)(unsigned int)v20);
    }
    if ( v15 )
      std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(v19, v15);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x66B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v18);
  }
}
