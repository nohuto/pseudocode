/*
 * XREFs of ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B6B74
 * Callers:
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800B5C04 (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1802414DC (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800B6FA0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::GetCurrentScenarioEscalationsByType(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  struct _Mtx_internal_imp_t *v6; // rbp
  const struct _GUID *v7; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // ebx
  __int64 v14; // rdx
  Microsoft::Diagnostics::LifetimeManager *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v19; // [rsp+60h] [rbp+8h] BYREF
  const wchar_t *v20; // [rsp+68h] [rbp+10h] BYREF

  v3 = a3;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                       v7);
  if ( v3 == 252 )
  {
    v12 = *((_DWORD *)ScenarioCounters + 4);
  }
  else if ( v3 == 253 )
  {
    v12 = *((_DWORD *)ScenarioCounters + 3);
  }
  else
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      v19 = (const wchar_t *)"GetCurrentScenarioEscalationsByType";
      v20 = (const wchar_t *)"false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v9,
        (__int64)&unk_1803F7670,
        v10,
        v11,
        &v20,
        &v19);
    }
    v12 = 0;
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v15, v14, v16, v17);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  _Mtx_unlock(v6);
  return v12;
}
