/*
 * XREFs of ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800B6CD4
 * Callers:
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18003FD8C (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180063B4C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800673F0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800B4A74 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x1800B6EA0 (-CanScenarioReportCompleteOrFail@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenar.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800B6FA0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::CanScenarioEscalateByAnyType(
        Microsoft::Diagnostics::ScenarioCounterStorage *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const struct Microsoft::Diagnostics::IScenarioDef *v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // r14d
  unsigned int v7; // esi
  bool v8; // bl
  const struct _GUID *v9; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax

  v2 = a2;
  v4 = *(_QWORD *)a2;
  LOBYTE(a2) = -3;
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, const struct Microsoft::Diagnostics::IScenarioDef *))(v4 + 192))(
         v2,
         a2);
  if ( v6 == -1 )
    return 1;
  LOBYTE(v5) = -4;
  v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int64))(*(_QWORD *)v2 + 192LL))(
         v2,
         v5);
  if ( v7 == -1 )
    return 1;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8));
  v8 = 1;
  v9 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)v2 + 72LL))(v2);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(this, v9);
  if ( *((_DWORD *)ScenarioCounters + 3) >= v6 )
    v8 = *((_DWORD *)ScenarioCounters + 4) < v7;
  _Mtx_unlock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8));
  return v8;
}
