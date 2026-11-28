/*
 * XREFs of ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800F4B50
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18003B3DC (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003B578 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800F6A50 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportByType(
        Microsoft::Diagnostics::ScenarioCounterStorage *a1,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ebp
  const struct _GUID *v10; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  bool v15; // bl
  Microsoft::Diagnostics::LifetimeManager *v16; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _Mtx_t v18; // [rsp+30h] [rbp-28h] BYREF
  char v19; // [rsp+38h] [rbp-20h]
  const char *v20; // [rsp+68h] [rbp+10h] BYREF
  const char *v21; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 296LL))(a2) )
  {
    if ( (unsigned __int8)(v3 + 4) <= 1u )
    {
      LOBYTE(v7) = v3;
      if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(a1, a2, v7) )
        return 0;
    }
  }
  if ( (_BYTE)v3 == 0xFB && !Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(a1, a2) )
    return 0;
  LOBYTE(v6) = v3;
  v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 184LL))(
         a2,
         v6);
  if ( v8 == -1 )
    return 1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v18, (__int64)a1 + 8);
  v10 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(a1, v10);
  switch ( v3 )
  {
    case 251:
      ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 4);
      break;
    case 252:
      ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 8);
      break;
    case 253:
      break;
    default:
      if ( (unsigned int)dword_1804793B8 > 2 )
      {
        v20 = "CanScenarioReportByType";
        v21 = "false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v12,
          (unsigned int)&unk_180415711,
          v13,
          v14,
          (__int64)&v21,
          (__int64)&v20);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v16);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
      if ( v19 )
        _Mtx_unlock(v18);
      return 1;
  }
  v15 = *(_DWORD *)ScenarioCounters < v8;
  if ( v19 )
    _Mtx_unlock(v18);
  return v15;
}
