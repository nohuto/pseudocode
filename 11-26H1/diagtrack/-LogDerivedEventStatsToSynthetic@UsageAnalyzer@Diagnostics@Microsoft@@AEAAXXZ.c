/*
 * XREFs of ?LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A8C24
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024B1D4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E7A48 (--0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogDerivedEventStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  ULONGLONG UbiTime; // rdi
  HANDLE CurrentProcess; // rax
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rdi
  _DWORD *v18; // rax
  _OWORD *v19; // rax
  size_t Sizel; // [rsp+38h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-D0h]
  size_t Sizea; // [rsp+38h] [rbp-D0h]
  size_t Sizeb; // [rsp+38h] [rbp-D0h]
  size_t Sizec; // [rsp+38h] [rbp-D0h]
  size_t Sized; // [rsp+38h] [rbp-D0h]
  size_t Sizee; // [rsp+38h] [rbp-D0h]
  size_t Sizef; // [rsp+38h] [rbp-D0h]
  size_t Sizeg; // [rsp+38h] [rbp-D0h]
  size_t Sizeh; // [rsp+38h] [rbp-D0h]
  size_t Sizei; // [rsp+38h] [rbp-D0h]
  size_t Sizej; // [rsp+38h] [rbp-D0h]
  size_t Sizek; // [rsp+38h] [rbp-D0h]
  __m128i Src_8; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v34; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 CycleTime[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v36[4]; // [rsp+88h] [rbp-80h] BYREF
  signed __int64 v37[139]; // [rsp+98h] [rbp-70h] BYREF
  int v38[4]; // [rsp+4F0h] [rbp+3E8h] BYREF
  int v39; // [rsp+508h] [rbp+400h]

  v2 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328);
  CycleTime[2] = (unsigned __int64)this + 328;
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 328));
  if ( *((_WORD *)this + 272) )
  {
    UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
    CurrentProcess = GetCurrentProcess();
    CycleTime[0] = 0LL;
    QueryProcessCycleTime(CurrentProcess, CycleTime);
    *(_QWORD *)&v34 = (UbiTime - *((_QWORD *)this + 64)) / 0x989680;
    CycleTime[0] = (CycleTime[0] - *((_QWORD *)this + 65)) & -(__int64)(*((_QWORD *)this + 65) < CycleTime[0]);
    Src_8.m128i_i64[0] = (__int64)L"UsageAnalyzer_DerivedEventStats_0";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UsageAnalyzer_DerivedEventStats_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v36,
      (__int64)&Src_8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    Src_8.m128i_i64[0] = (__int64)L"TimeCoveredSec";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TimeCoveredSec");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (__int64)&v34);
    Src_8.m128i_i64[0] = (__int64)L"UtcProcessCy";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UtcProcessCy");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (__int64)CycleTime);
    v5 = std::_WChar_traits<wchar_t>::length((__int64)L"MaxLoadedScenarioCount");
    Src_8.m128i_i64[0] = (__int64)L"MaxLoadedScenarioCount";
    Src_8.m128i_i64[1] = v5;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizel) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizel, (char *)this + 544);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"MaxLoadedScenarioCount";
      Src_8.m128i_i64[1] = v5;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    Src_8.m128i_i64[0] = (__int64)L"EventListeningCy";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventListeningCy");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (__int64)this + 528);
    Src_8.m128i_i64[0] = (__int64)L"MatchingCy";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MatchingCy");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (__int64)this + 536);
    Src_8.m128i_i64[0] = (__int64)L"EventGenerationCy";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventGenerationCy");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (__int64)this + 472);
    Src_8.m128i_i64[0] = (__int64)L"MemoryEstimationCy";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MemoryEstimationCy");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (__int64)this + 560);
    Src_8.m128i_i64[0] = (__int64)L"EstimatedMaxMemoryBytes";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EstimatedMaxMemoryBytes");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (__int64)this + 464);
    Src_8.m128i_i64[0] = (__int64)L"DerivedEventsGenerated";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DerivedEventsGenerated");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (_DWORD *)this + 120);
    Src_8.m128i_i64[0] = (__int64)L"ScenarioDefCacheMissCount";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioDefCacheMissCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (_DWORD *)this + 138);
    v6 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioStartCount");
    Src_8.m128i_i64[0] = (__int64)L"ScenarioStartCount";
    Src_8.m128i_i64[1] = v6;
    v34 = *(_OWORD *)v38;
    LODWORD(Size) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Size, (char *)this + 488);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"ScenarioStartCount";
      Src_8.m128i_i64[1] = v6;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    v7 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioCompleteCount");
    Src_8.m128i_i64[0] = (__int64)L"ScenarioCompleteCount";
    Src_8.m128i_i64[1] = v7;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizea) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizea, (char *)this + 490);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"ScenarioCompleteCount";
      Src_8.m128i_i64[1] = v7;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    v8 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioFailedCount");
    Src_8.m128i_i64[0] = (__int64)L"ScenarioFailedCount";
    Src_8.m128i_i64[1] = v8;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizeb) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizeb, (char *)this + 492);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"ScenarioFailedCount";
      Src_8.m128i_i64[1] = v8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    v9 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioCancelCount");
    Src_8.m128i_i64[0] = (__int64)L"ScenarioCancelCount";
    Src_8.m128i_i64[1] = v9;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizec) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizec, (char *)this + 500);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"ScenarioCancelCount";
      Src_8.m128i_i64[1] = v9;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    v10 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioTimeoutCount");
    Src_8.m128i_i64[0] = (__int64)L"ScenarioTimeoutCount";
    Src_8.m128i_i64[1] = v10;
    v34 = *(_OWORD *)v38;
    LODWORD(Sized) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sized, (char *)this + 502);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"ScenarioTimeoutCount";
      Src_8.m128i_i64[1] = v10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    v11 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioAgeOutCount");
    Src_8.m128i_i64[0] = (__int64)L"ScenarioAgeOutCount";
    Src_8.m128i_i64[1] = v11;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizee) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizee, (char *)this + 504);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"ScenarioAgeOutCount";
      Src_8.m128i_i64[1] = v11;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    v12 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioThrottleCount");
    Src_8.m128i_i64[0] = (__int64)L"ScenarioThrottleCount";
    Src_8.m128i_i64[1] = v12;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizef) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizef, (char *)this + 498);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"ScenarioThrottleCount";
      Src_8.m128i_i64[1] = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    Src_8.m128i_i64[0] = (__int64)L"MaxInflightScenarioCount";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"MaxInflightScenarioCount");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (__int64)this + 456);
    Src_8.m128i_i64[0] = (__int64)L"UniqueTriggerCandidates";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"UniqueTriggerCandidates");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (_DWORD *)this + 107);
    Src_8.m128i_i64[0] = (__int64)L"SharedTriggerCandidates";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"SharedTriggerCandidates");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      (_DWORD *)this + 108);
    v13 = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerCandidatesScreenOff");
    Src_8.m128i_i64[0] = (__int64)L"TriggerCandidatesScreenOff";
    Src_8.m128i_i64[1] = v13;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizeg) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizeg, (char *)this + 448);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"TriggerCandidatesScreenOff";
      Src_8.m128i_i64[1] = v13;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    LODWORD(CycleTime[0]) = (int)*((float *)this + 109);
    Src_8.m128i_i64[0] = (__int64)L"TriggerCandidateBlame";
    Src_8.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"TriggerCandidateBlame");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v36,
      (__m128i *)v38,
      &Src_8,
      CycleTime);
    v14 = std::_WChar_traits<wchar_t>::length((__int64)L"MatchedTriggerCount");
    Src_8.m128i_i64[0] = (__int64)L"MatchedTriggerCount";
    Src_8.m128i_i64[1] = v14;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizeh) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizeh, (char *)this + 546);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"MatchedTriggerCount";
      Src_8.m128i_i64[1] = v14;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    v15 = std::_WChar_traits<wchar_t>::length((__int64)L"UnmatchedTriggerCount");
    Src_8.m128i_i64[0] = (__int64)L"UnmatchedTriggerCount";
    Src_8.m128i_i64[1] = v15;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizei) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizei, (char *)this + 548);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"UnmatchedTriggerCount";
      Src_8.m128i_i64[1] = v15;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    v16 = std::_WChar_traits<wchar_t>::length((__int64)L"StateModelTransitionCount");
    Src_8.m128i_i64[0] = (__int64)L"StateModelTransitionCount";
    Src_8.m128i_i64[1] = v16;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizej) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizej, (char *)this + 450);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"StateModelTransitionCount";
      Src_8.m128i_i64[1] = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    v17 = std::_WChar_traits<wchar_t>::length((__int64)L"StateModelTransitionCountLowPower");
    Src_8.m128i_i64[0] = (__int64)L"StateModelTransitionCountLowPower";
    Src_8.m128i_i64[1] = v17;
    v34 = *(_OWORD *)v38;
    LODWORD(Sizek) = 2;
    JsonBuilder::AddValue(v37, CycleTime, 0, (__int64)&v34, (char **)&Src_8, 0xF6u, Sizek, (char *)this + 484);
    *(_QWORD *)&v34 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( (_QWORD)v34 && v39 )
    {
      Src_8.m128i_i64[0] = (__int64)L"StateModelTransitionCountLowPower";
      Src_8.m128i_i64[1] = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v36,
        CycleTime,
        (__int64)v38,
        &Src_8,
        (char *)&v34);
    }
    Src_8 = 0LL;
    v18 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            CycleTime,
            (__int64)&Src_8);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v36,
      *v18);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v36);
  }
  memset_0(v36, 0, 0xA0uLL);
  v19 = (_OWORD *)Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats::DerivedEventStats((Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats *)v36);
  *(_OWORD *)((char *)this + 408) = *v19;
  *(_OWORD *)((char *)this + 424) = v19[1];
  *(_OWORD *)((char *)this + 440) = v19[2];
  *(_OWORD *)((char *)this + 456) = v19[3];
  *(_OWORD *)((char *)this + 472) = v19[4];
  *(_OWORD *)((char *)this + 488) = v19[5];
  *(_OWORD *)((char *)this + 504) = v19[6];
  *(_OWORD *)((char *)this + 520) = v19[7];
  *(_OWORD *)((char *)this + 536) = v19[8];
  *(_OWORD *)((char *)this + 552) = v19[9];
  _Mtx_unlock(v2);
}
