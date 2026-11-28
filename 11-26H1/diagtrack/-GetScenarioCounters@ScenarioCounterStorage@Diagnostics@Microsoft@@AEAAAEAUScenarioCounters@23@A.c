/*
 * XREFs of ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003B578
 * Callers:
 *     ?GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18003B990 (-GetCurrentScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenari.c)
 *     ?CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@K@Z @ 0x18003BBBC (-CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenario.c)
 *     ?CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18003BC34 (-CanScenarioEscalateByAnyType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioD.c)
 *     ?GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18003C68C (-GetCurrentScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAKAEBVISce.c)
 *     ?IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18003D148 (-IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@.c)
 *     ?CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800F4B50 (-CanScenarioReportByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23.c)
 *     ?CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x1800F6A50 (-CanScenarioEscalateByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@.c)
 *     ?SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@_K@Z @ 0x180160110 (-SetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18016E858 (-IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenario.c)
 *     ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18018D7C0 (-IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScen.c)
 *     ?GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180190798 (-GetScenarioLastEscalationTimeByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_KAEBVISc.c)
 *     ?IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1802B6558 (-IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 * Callees:
 *     ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003B660 (-LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA-AUScenarioCounters@.c)
 *     ??$_Emplace@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAUScenarioCounters@Diagnostics@Microsoft@@@Z @ 0x18003B7E4 (--$_Emplace@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@U_GUID@.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

struct Microsoft::Diagnostics::ScenarioCounters *__fastcall Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
        Microsoft::Diagnostics::ScenarioCounterStorage *this,
        const struct _GUID *a2)
{
  __int64 v2; // rsi
  __int64 v5; // rbx
  __int64 i; // rdi
  char v7; // cl
  __int64 *v8; // rax
  __int64 CountersFromRegistry; // rax
  __int64 v11; // [rsp+20h] [rbp-68h] BYREF
  int v12; // [rsp+2Ch] [rbp-5Ch]
  _BYTE v13[56]; // [rsp+38h] [rbp-50h] BYREF

  v2 = *((_QWORD *)this + 11);
  v12 = 0;
  v5 = v2;
  for ( i = *(_QWORD *)(v2 + 8); !*(_BYTE *)(i + 25); i = *v8 )
  {
    if ( memcmp_0((const void *)(i + 32), a2, 0x10uLL) < 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      v5 = i;
    }
    v8 = (__int64 *)(i + 16);
    if ( !v7 )
      v8 = (__int64 *)i;
  }
  if ( !*(_BYTE *)(v5 + 25) && memcmp_0(a2, (const void *)(v5 + 32), 0x10uLL) >= 0 && v5 != v2 )
    return (struct Microsoft::Diagnostics::ScenarioCounters *)(v5 + 48);
  CountersFromRegistry = Microsoft::Diagnostics::ScenarioCounterStorage::LoadCountersFromRegistry(this, v13, a2);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Emplace<_GUID const &,Microsoft::Diagnostics::ScenarioCounters>(
    (char *)this + 88,
    &v11,
    a2,
    CountersFromRegistry);
  return (struct Microsoft::Diagnostics::ScenarioCounters *)(v11 + 48);
}
