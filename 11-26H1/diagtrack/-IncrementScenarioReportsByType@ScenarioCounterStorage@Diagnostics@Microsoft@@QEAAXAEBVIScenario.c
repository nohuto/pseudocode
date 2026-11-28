/*
 * XREFs of ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18016E858
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003B578 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(
        Microsoft::Diagnostics::ScenarioCounterStorage *a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  _QWORD *v4; // rdi
  __int64 v6; // rax
  int result; // eax
  const struct _GUID *v8; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  _DWORD *v12; // r8
  __int128 v13; // xmm6
  int v14; // ebx
  __int64 v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  Microsoft::Diagnostics::LifetimeManager *v20; // rcx
  __int64 v21; // r8
  const char *v22; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int dwOptions; // [rsp+28h] [rbp-39h]
  int v25[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v26; // [rsp+40h] [rbp-21h]
  int v27[4]; // [rsp+48h] [rbp-19h] BYREF
  _Mtx_t v28; // [rsp+58h] [rbp-9h] BYREF
  char v29; // [rsp+60h] [rbp-1h]
  __int64 v30[4]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v3 = a3;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(v6 + 184))(v4, a2);
  if ( result == -1 )
    return result;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v28, (__int64)a1 + 8);
  v8 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(a1, v8);
  v12 = ScenarioCounters;
  switch ( v3 )
  {
    case 251:
      v12 = (_DWORD *)((char *)ScenarioCounters + 4);
      v13 = *(_OWORD *)&off_1803AB9B0;
      goto LABEL_7;
    case 252:
      v12 = (_DWORD *)((char *)ScenarioCounters + 8);
      v13 = *(_OWORD *)&off_1803AB990;
      goto LABEL_7;
    case 253:
      v13 = *(_OWORD *)&off_180395520;
LABEL_7:
      v14 = *v12 + 1;
      *v12 = v14;
      v15 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
      v16 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v30, v15, 1u);
      v17 = (__int64)v16;
      if ( (unsigned __int64)v16[3] > 7 )
        v17 = *v16;
      *(_OWORD *)v27 = v13;
      *(_QWORD *)v25 = v17;
      v26 = v16[2];
      v18 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(HKEY *)a1, (__int64)v25, v27, v14, 0);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
          (const char *)(unsigned int)v18,
          dwOptions);
      result = std::wstring::_Tidy_deallocate((__int64)v30);
      if ( v29 )
        return _Mtx_unlock(v28);
      return result;
  }
  if ( (unsigned int)dword_1804793B8 > 2 )
  {
    *(_QWORD *)v27 = "IncrementScenarioReportsByType";
    *(_QWORD *)v25 = "false";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v10,
      byte_1804157FD,
      (__int64)ScenarioCounters,
      v11,
      (const wchar_t **)v25,
      (const wchar_t **)v27);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v20, v19, v21, v22);
    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v28);
}
