/*
 * XREFs of ?GenerateAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014E644
 * Callers:
 *     ?FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014E5F4 (-FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800B1C58 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x18014F2F4 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 *     ??0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E7EBC (--0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::GenerateAggregationStats(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  unsigned __int64 CurrentThreadCycleTime; // rsi
  ULONGLONG v3; // rbx
  ULONGLONG UbiTime; // rax
  int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // ecx
  int v9; // eax
  ULONGLONG v10; // rsi
  HANDLE CurrentProcess; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  Microsoft::Diagnostics::IAsimovEvent *v14; // r10
  Microsoft::Diagnostics::IAsimovEvent *v15; // rbx
  __int64 v16; // rax
  const char *v17; // r9
  __int64 v18; // rcx
  _DWORD *v19; // rax
  int v20; // eax
  __m128i v21; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v22[200]; // [rsp+50h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  unsigned __int64 CycleTime; // [rsp+120h] [rbp+8h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v25; // [rsp+128h] [rbp+10h]
  __int64 v26; // [rsp+130h] [rbp+18h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v3 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  v25 = 0LL;
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v5 = v3 < UbiTime / 0x2710 ? UbiTime / 0x2710 - v3 : 0;
  v6 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  if ( CurrentThreadCycleTime && v6 )
    v7 = (v6 - CurrentThreadCycleTime) & -(__int64)(CurrentThreadCycleTime < v6);
  else
    v7 = 0LL;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 96, v7);
  v8 = *((_DWORD *)this + 194);
  if ( v8 + v5 >= v8 )
    v9 = v8 + v5;
  else
    v9 = -1;
  *((_DWORD *)this + 194) = v9;
  v10 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  CurrentProcess = GetCurrentProcess();
  CycleTime = 0LL;
  QueryProcessCycleTime(CurrentProcess, &CycleTime);
  v12 = *((_QWORD *)this + 88);
  if ( CycleTime <= v12 )
    v13 = 0LL;
  else
    v13 = CycleTime - v12;
  v26 = v13;
  try
  {
    CycleTime = (unsigned __int64)operator new(0x4A0uLL);
    v21.m128i_i64[0] = (__int64)L"TriggerAggregatorStats";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerAggregatorStats");
    v15 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            v14,
            (__int64)&v21,
            0x1000000LL,
            0x400000000000LL,
            0,
            0,
            0);
    v25 = v15;
    CycleTime = (v10 - *((_QWORD *)this + 87)) / 0x989680;
    v21.m128i_i64[0] = (__int64)L"ReportDurationSeconds";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ReportDurationSeconds");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (__int64)&CycleTime);
    v21.m128i_i64[0] = (__int64)L"UtcProcessCpuCycleCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UtcProcessCpuCycleCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (__int64)&v26);
    v21.m128i_i64[0] = (__int64)L"LogRawEventCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"LogRawEventCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 179);
    v21.m128i_i64[0] = (__int64)L"TlgAggregateRawEventCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TlgAggregateRawEventCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 178);
    v21.m128i_i64[0] = (__int64)L"FilteredRawEventCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"FilteredRawEventCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 180);
    v21.m128i_i64[0] = (__int64)L"PersistedMarkupMetricEventCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"PersistedMarkupMetricEventCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 182);
    v21.m128i_i64[0] = (__int64)L"PersistedTlgAggregateMetricEventCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"PersistedTlgAggregateMetricEventCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 181);
    v21.m128i_i64[0] = (__int64)L"UploadBlockedBySamplingRateRawEventCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UploadBlockedBySamplingRateRawEventCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 183);
    v21.m128i_i64[0] = (__int64)L"UploadBlockedByMetricsOverrideRawEventCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UploadBlockedByMetricsOverrideRawEventCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 184);
    v21.m128i_i64[0] = (__int64)L"MaxActiveAggregateEventCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MaxActiveAggregateEventCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 185);
    v21.m128i_i64[0] = (__int64)L"MaxActiveUniqueEventNameCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MaxActiveUniqueEventNameCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 186);
    v21.m128i_i64[0] = (__int64)L"TriggerProcessingCpuCycleCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerProcessingCpuCycleCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (__int64)this + 752);
    v21.m128i_i64[0] = (__int64)L"TriggerProcessingUbiDurationMillis";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerProcessingUbiDurationMillis");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 190);
    v21.m128i_i64[0] = (__int64)L"TriggerFinalizingCpuCycleCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerFinalizingCpuCycleCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (__int64)this + 768);
    v21.m128i_i64[0] = (__int64)L"TriggerFinalizingUbiDurationMillis";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerFinalizingUbiDurationMillis");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 194);
    v21.m128i_i64[0] = (__int64)L"MeasurementOverheadCpuCycleCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MeasurementOverheadCpuCycleCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (__int64)this + 784);
    v21.m128i_i64[0] = (__int64)L"DiskReadBytes";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DiskReadBytes");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 198);
    v21.m128i_i64[0] = (__int64)L"DiskWriteBytes";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DiskWriteBytes");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 199);
    v21.m128i_i64[0] = (__int64)L"DiskReadCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DiskReadCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 200);
    v21.m128i_i64[0] = (__int64)L"DiskWriteCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DiskWriteCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 201);
    v21.m128i_i64[0] = (__int64)L"DiskDeleteCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DiskDeleteCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 202);
    v21.m128i_i64[0] = (__int64)"T\x00r\x00i\x00g\x00g\x00e\x00r\x00C\x00a\x00c\x00h\x00e\x00M\x00i\x00s\x00s\x00C\x00o\x00u\x00n\x00t";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)"T\x00r\x00i\x00g\x00g\x00e\x00r\x00C\x00a\x00c\x00h\x00e\x00M\x00i\x00s\x00s\x00C\x00o\x00u\x00n\x00t");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 203);
    v21.m128i_i64[0] = (__int64)L"MaxTriggerStorageElementCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MaxTriggerStorageElementCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 204);
    v21.m128i_i64[0] = (__int64)L"TriggerStorageSnapshotMemoryBytes";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerStorageSnapshotMemoryBytes");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 205);
    v21.m128i_i64[0] = (__int64)L"EventNameHashCollisionCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventNameHashCollisionCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 206);
    v21.m128i_i64[0] = (__int64)L"AggregationKeyHashCollisionCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"AggregationKeyHashCollisionCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 207);
    v21.m128i_i64[0] = (__int64)L"JsonParseFailureCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"JsonParseFailureCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 208);
    v21.m128i_i64[0] = (__int64)L"RenderingFailureCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"RenderingFailureCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 209);
    v21.m128i_i64[0] = (__int64)L"SourceEventProcessingFailureCount";
    v21.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SourceEventProcessingFailureCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v15,
      (__m128i *)((char *)v15 + 1128),
      &v21,
      (_DWORD *)this + 210);
    memset_0(v22, 0, 0x98uLL);
    v16 = Microsoft::Diagnostics::TriggerAggregatorStats::TriggerAggregatorStats((Microsoft::Diagnostics::TriggerAggregatorStats *)v22);
    *(_OWORD *)((char *)this + 696) = *(_OWORD *)v16;
    *(_OWORD *)((char *)this + 712) = *(_OWORD *)(v16 + 16);
    *(_OWORD *)((char *)this + 728) = *(_OWORD *)(v16 + 32);
    *(_OWORD *)((char *)this + 744) = *(_OWORD *)(v16 + 48);
    *(_OWORD *)((char *)this + 760) = *(_OWORD *)(v16 + 64);
    *(_OWORD *)((char *)this + 776) = *(_OWORD *)(v16 + 80);
    *(_OWORD *)((char *)this + 792) = *(_OWORD *)(v16 + 96);
    v18 = 128LL;
    *(_OWORD *)((char *)this + 808) = *(_OWORD *)(v16 + 112);
    *(_OWORD *)((char *)this + 824) = *(_OWORD *)(v16 + 128);
    *((_QWORD *)this + 105) = *(_QWORD *)(v16 + 144);
    if ( v15 )
    {
      v21 = 0LL;
      v19 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &CycleTime,
              (__int64)&v21);
      v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v15, *v19);
      v18 = (__int64)retaddr;
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x664,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)(unsigned int)v20);
    }
    if ( v15 )
      std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(v18, v15);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x667,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v17);
  }
}
