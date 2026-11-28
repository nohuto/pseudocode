/*
 * XREFs of ?LogMemoryStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180319D0C
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024B1D4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180063160 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogMemoryStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  HANDLE CurrentProcess; // rax
  _DWORD *v3; // rax
  __m128i v4; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v5[2]; // [rsp+58h] [rbp-B0h] BYREF
  PROCESS_MEMORY_COUNTERS ppsmemCounters; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v7[1128]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v8[3]; // [rsp+520h] [rbp+418h] BYREF

  v5[0] = L"UsageAnalyzer_MemoryStats_0";
  v5[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v7,
    (__int64)v5,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  this = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 1176);
  v5[0] = this;
  std::_Mutex_base::lock(this);
  memset_0(&ppsmemCounters, 0, sizeof(ppsmemCounters));
  CurrentProcess = GetCurrentProcess();
  K32GetProcessMemoryInfo(CurrentProcess, &ppsmemCounters, 0x48u);
  v4.m128i_i64[0] = (__int64)L"PageFaultCount";
  v4.m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v7,
    v8,
    &v4,
    &ppsmemCounters.PageFaultCount);
  v4.m128i_i64[0] = (__int64)L"PeakWorkingSetSize";
  v4.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v7,
    v8,
    &v4,
    (__int64)&ppsmemCounters.PeakWorkingSetSize);
  v4.m128i_i64[0] = (__int64)L"WorkingSetSize";
  v4.m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v7,
    v8,
    &v4,
    (__int64)&ppsmemCounters.WorkingSetSize);
  v4.m128i_i64[0] = (__int64)L"PeakPagedPoolUsage";
  v4.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v7,
    v8,
    &v4,
    (__int64)&ppsmemCounters.QuotaPeakPagedPoolUsage);
  v4.m128i_i64[0] = (__int64)L"PagedPoolUsage";
  v4.m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v7,
    v8,
    &v4,
    (__int64)&ppsmemCounters.QuotaPagedPoolUsage);
  v4.m128i_i64[0] = (__int64)L"PeakNonPagedPoolUsage";
  v4.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v7,
    v8,
    &v4,
    (__int64)&ppsmemCounters.QuotaPeakNonPagedPoolUsage);
  v4.m128i_i64[0] = (__int64)L"NonPagedPoolUsage";
  v4.m128i_i64[1] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v7,
    v8,
    &v4,
    (__int64)&ppsmemCounters.QuotaNonPagedPoolUsage);
  v4.m128i_i64[0] = (__int64)L"PeakPageFileUsage";
  v4.m128i_i64[1] = 17LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v7,
    v8,
    &v4,
    (__int64)&ppsmemCounters.PeakPagefileUsage);
  v4.m128i_i64[0] = (__int64)L"PageFileUsage";
  v4.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v7,
    v8,
    &v4,
    (__int64)&ppsmemCounters.PagefileUsage);
  _Mtx_unlock(this);
  v4 = 0LL;
  v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v5,
         (__int64)&v4);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v7,
    *v3);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v7);
}
