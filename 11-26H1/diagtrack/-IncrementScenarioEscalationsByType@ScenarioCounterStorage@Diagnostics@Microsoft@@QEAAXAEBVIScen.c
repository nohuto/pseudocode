/*
 * XREFs of ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18018D7C0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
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
int __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioEscalationsByType(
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
  __int64 v11; // r8
  __int64 v12; // r9
  const wchar_t *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ebx
  __int64 v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  Microsoft::Diagnostics::LifetimeManager *v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  int dwOptions; // [rsp+20h] [rbp-29h]
  int v27[4]; // [rsp+30h] [rbp-19h] BYREF
  int v28[4]; // [rsp+40h] [rbp-9h] BYREF
  _Mtx_t v29; // [rsp+50h] [rbp+7h] BYREF
  char v30; // [rsp+58h] [rbp+Fh]
  __int64 v31[4]; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v3 = a3;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(v6 + 192))(v4, a2);
  if ( result == -1 )
    return result;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v29, (__int64)a1 + 8);
  v8 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(a1, v8);
  if ( v3 == 252 )
  {
    v13 = L"FailureEscalationCount";
    v14 = 16LL;
    v15 = 22LL;
    goto LABEL_5;
  }
  if ( v3 == 253 )
  {
    v13 = L"CompletionEscalationCount";
    v14 = 12LL;
    v15 = 25LL;
LABEL_5:
    v16 = *(_DWORD *)((char *)ScenarioCounters + v14) + 1;
    *(_DWORD *)((char *)ScenarioCounters + v14) = v16;
    *(_QWORD *)v27 = v13;
    *(_QWORD *)&v27[2] = v15;
    v17 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    v18 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v31, v17, 1u);
    v19 = (__int64)v18;
    if ( (unsigned __int64)v18[3] > 7 )
      v19 = *v18;
    *(_OWORD *)v28 = *(_OWORD *)v27;
    *(_QWORD *)v27 = v19;
    *(_QWORD *)&v27[2] = v18[2];
    v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(HKEY *)a1, (__int64)v27, v28, v16, 0);
    if ( v20 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x81,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
        (const char *)(unsigned int)v20,
        dwOptions);
    result = std::wstring::_Tidy_deallocate((__int64)v31);
    if ( v30 )
      return _Mtx_unlock(v29);
    return result;
  }
  if ( (unsigned int)dword_1804793B8 > 2 )
  {
    *(_QWORD *)v28 = "IncrementScenarioEscalationsByType";
    *(_QWORD *)v27 = "false";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v10,
      byte_180415838,
      v11,
      v12,
      (const wchar_t **)v27,
      (const wchar_t **)v28);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v22, v21, v23, v24);
    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v29);
}
