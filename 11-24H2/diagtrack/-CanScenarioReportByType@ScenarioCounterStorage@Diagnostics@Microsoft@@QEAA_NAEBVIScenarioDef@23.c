/*
 * XREFs of ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800B692C
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800B5570 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800B6EA0 (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800B6FA0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1801531E0 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportByType(
        __int64 a1,
        const struct Microsoft::Diagnostics::IScenarioDef *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r14d
  const struct _GUID *v9; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  bool v14; // bl
  __int64 v16; // rdx
  Microsoft::Diagnostics::LifetimeManager *v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v21; // [rsp+68h] [rbp+10h] BYREF
  const wchar_t *v22; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  if ( !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 296LL))(a2)
    || (unsigned __int8)(v3 + 4) > 1u
    || (LOBYTE(v7) = v3,
        (unsigned __int8)Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByType(a1, a2, v7)) )
  {
    if ( (_BYTE)v3 != 0xFB
      || Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioReportCompleteOrFail(
           (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
           a2) )
    {
      LOBYTE(v6) = v3;
      v8 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)a2 + 184LL))(
             a2,
             v6);
      if ( v8 != -1 )
      {
        std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
        v9 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
        ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                             (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                             v9);
        switch ( v3 )
        {
          case 251:
            ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 4);
            goto LABEL_6;
          case 252:
            ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 8);
            goto LABEL_6;
          case 253:
LABEL_6:
            v14 = *(_DWORD *)ScenarioCounters < v8;
            _Mtx_unlock((_Mtx_t)(a1 + 8));
            return v14;
        }
        if ( (unsigned int)dword_180466348 > 2 )
        {
          v21 = (const wchar_t *)"CanScenarioReportByType";
          v22 = (const wchar_t *)"false";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v11,
            (__int64)&unk_1803F7670,
            v12,
            v13,
            &v22,
            &v21);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v17, v16, v18, v19);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
        _Mtx_unlock((_Mtx_t)(a1 + 8));
      }
      return 1;
    }
  }
  return 0;
}
