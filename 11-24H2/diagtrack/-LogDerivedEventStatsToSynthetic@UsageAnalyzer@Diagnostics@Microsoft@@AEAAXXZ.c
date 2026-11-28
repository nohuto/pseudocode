/*
 * XREFs of ?LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802FA26C
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F6170 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057C0C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180058F44 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x1800D031C (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018543C (--0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogDerivedEventStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  ULONGLONG UbiTime; // rdi
  HANDLE CurrentProcess; // rax
  unsigned int *v5; // rax
  Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats *v6; // rax
  __m128i v7; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 CycleTime; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v9[3]; // [rsp+60h] [rbp-A8h] BYREF
  int v10[282]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v11[3]; // [rsp+4E0h] [rbp+3D8h] BYREF

  v2 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312);
  v9[1] = (char *)this + 312;
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 312));
  if ( *((_WORD *)this + 240) )
  {
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    CurrentProcess = GetCurrentProcess();
    CycleTime = 0LL;
    QueryProcessCycleTime(CurrentProcess, &CycleTime);
    v9[0] = (UbiTime - *((_QWORD *)this + 56)) / 0x989680;
    CycleTime = (CycleTime - *((_QWORD *)this + 57)) & -(__int64)(*((_QWORD *)this + 57) < CycleTime);
    v7.m128i_i64[0] = (__int64)L"UsageAnalyzer_DerivedEventStats_0";
    v7.m128i_i64[1] = 33LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v10,
      (__int128 *)v7.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v7.m128i_i64[0] = (__int64)L"TimeCoveredSec";
    v7.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v10, (__int64)v11, &v7, v9);
    v7.m128i_i64[0] = (__int64)L"UtcProcessCy";
    v7.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v10, (__int64)v11, &v7, &CycleTime);
    v7.m128i_i64[0] = (__int64)L"MaxLoadedScenarioCount";
    v7.m128i_i64[1] = 22LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 480);
    v7.m128i_i64[0] = (__int64)L"EventListeningCy";
    v7.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v10,
      (__int64)v11,
      &v7,
      (char *)this + 464);
    v7.m128i_i64[0] = (__int64)L"MatchingCy";
    v7.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v10,
      (__int64)v11,
      &v7,
      (char *)this + 472);
    v7.m128i_i64[0] = (__int64)L"EventGenerationCy";
    v7.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v10,
      (__int64)v11,
      &v7,
      (char *)this + 408);
    v7.m128i_i64[0] = (__int64)L"MemoryEstimationCy";
    v7.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v10,
      (__int64)v11,
      &v7,
      (char *)this + 496);
    v7.m128i_i64[0] = (__int64)L"EstimatedMaxMemoryBytes";
    v7.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v10,
      (__int64)v11,
      &v7,
      (char *)this + 400);
    v7.m128i_i64[0] = (__int64)L"DerivedEventsGenerated";
    v7.m128i_i64[1] = 22LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 416);
    v7.m128i_i64[0] = (__int64)L"ScenarioDefCacheMissCount";
    v7.m128i_i64[1] = 25LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 488);
    v7.m128i_i64[0] = (__int64)L"ScenarioStartCount";
    v7.m128i_i64[1] = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 424);
    v7.m128i_i64[0] = (__int64)L"ScenarioCompleteCount";
    v7.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 426);
    v7.m128i_i64[0] = (__int64)L"ScenarioFailedCount";
    v7.m128i_i64[1] = 19LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 428);
    v7.m128i_i64[0] = (__int64)L"ScenarioCancelCount";
    v7.m128i_i64[1] = 19LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 436);
    v7.m128i_i64[0] = (__int64)L"ScenarioTimeoutCount";
    v7.m128i_i64[1] = 20LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 438);
    v7.m128i_i64[0] = (__int64)L"ScenarioAgeOutCount";
    v7.m128i_i64[1] = 19LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 440);
    v7.m128i_i64[0] = (__int64)L"ScenarioThrottleCount";
    v7.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 434);
    v7.m128i_i64[0] = (__int64)L"MaxInflightScenarioCount";
    v7.m128i_i64[1] = 24LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v10,
      (__int64)v11,
      &v7,
      (char *)this + 392);
    v7.m128i_i64[0] = (__int64)L"UniqueTriggerCandidates";
    v7.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 364);
    v7.m128i_i64[0] = (__int64)L"SharedTriggerCandidates";
    v7.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)this + 368);
    v7.m128i_i64[0] = (__int64)L"TriggerCandidatesScreenOff";
    v7.m128i_i64[1] = 26LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 384);
    LODWORD(CycleTime) = (int)*((float *)this + 93);
    v7.m128i_i64[0] = (__int64)L"TriggerCandidateBlame";
    v7.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v10, v11, &v7, (char *)&CycleTime);
    v7.m128i_i64[0] = (__int64)L"MatchedTriggerCount";
    v7.m128i_i64[1] = 19LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 482);
    v7.m128i_i64[0] = (__int64)L"UnmatchedTriggerCount";
    v7.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 484);
    v7.m128i_i64[0] = (__int64)L"StateModelTransitionCount";
    v7.m128i_i64[1] = 25LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 386);
    v7.m128i_i64[0] = (__int64)L"StateModelTransitionCountLowPower";
    v7.m128i_i64[1] = 33LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)this + 420);
    v7 = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &CycleTime,
           (unsigned __int64)&v7);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v10,
      *v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v10);
  }
  memset_0(v10, 0, 0xA0uLL);
  v6 = Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats::DerivedEventStats((Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats *)v10);
  *(_OWORD *)((char *)this + 344) = *(_OWORD *)v6;
  *(_OWORD *)((char *)this + 360) = *((_OWORD *)v6 + 1);
  *(_OWORD *)((char *)this + 376) = *((_OWORD *)v6 + 2);
  *(_OWORD *)((char *)this + 392) = *((_OWORD *)v6 + 3);
  *(_OWORD *)((char *)this + 408) = *((_OWORD *)v6 + 4);
  *(_OWORD *)((char *)this + 424) = *((_OWORD *)v6 + 5);
  *(_OWORD *)((char *)this + 440) = *((_OWORD *)v6 + 6);
  *(_OWORD *)((char *)this + 456) = *((_OWORD *)v6 + 7);
  *(_OWORD *)((char *)this + 472) = *((_OWORD *)v6 + 8);
  *(_OWORD *)((char *)this + 488) = *((_OWORD *)v6 + 9);
  _Mtx_unlock(v2);
}
