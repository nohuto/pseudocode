/*
 * XREFs of ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180153B24
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800673F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800B6FE0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioEscalationsByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  _QWORD *v4; // rdi
  __int64 v6; // rax
  int result; // eax
  const struct _GUID *v8; // rax
  __int64 v9; // rcx
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  Microsoft::Diagnostics::LifetimeManager *v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-29h]
  int v29[4]; // [rsp+30h] [rbp-19h] BYREF
  int v30[4]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v31; // [rsp+50h] [rbp+7h] BYREF
  char v32; // [rsp+58h] [rbp+Fh]
  _QWORD v33[4]; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v3 = a3;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(v6 + 192))(v4, a2);
  if ( result == -1 )
    return result;
  v31 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v32 = 1;
  v8 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                       v8);
  if ( v3 == 252 )
  {
    v17 = L"FailureEscalationCount";
    v18 = 22LL;
    v19 = 16LL;
  }
  else
  {
    if ( v3 != 253 )
    {
      if ( (unsigned int)dword_1804643B0 > 2 )
      {
        *(_QWORD *)v29 = "IncrementScenarioEscalationsByType";
        *(_QWORD *)v30 = "false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v9,
          (__int64)&unk_1803F54A0,
          (__int64)ScenarioCounters,
          v11,
          (const wchar_t **)v30,
          (const wchar_t **)v29);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v13, v12, v14, v15);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
      return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v31);
    }
    v17 = L"CompletionEscalationCount";
    v18 = 25LL;
    v19 = 12LL;
  }
  v20 = ++*(_DWORD *)((char *)ScenarioCounters + v19);
  *(_QWORD *)v30 = v17;
  *(_QWORD *)&v30[2] = v18;
  v21 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
  v22 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v33, v21, 1u);
  v23 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v22);
  v25 = *(_QWORD *)(v24 + 16);
  *(_QWORD *)v29 = v23;
  *(_QWORD *)&v29[2] = v25;
  v26 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(HKEY *)a1, (__int128 *)v29, v30, v20, 0);
  if ( v26 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v26,
      v28);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v33) )
    std::wstring::_Deallocate_for_capacity(v27, v33[0], v33[3]);
  return _Mtx_unlock((_Mtx_t)(a1 + 8));
}
