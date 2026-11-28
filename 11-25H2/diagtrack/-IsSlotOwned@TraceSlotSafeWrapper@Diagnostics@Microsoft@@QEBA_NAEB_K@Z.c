/*
 * XREFs of ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180067324
 * Callers:
 *     ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180066920 (-PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@A.c)
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180066A50 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032D250 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?PreExecutionChecks@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18032E340 (-PreExecutionChecks@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV-$vec.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180330ED0 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180332BC0 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 *     ?PreExecutionChecks@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180334190 (-PreExecutionChecks@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

bool __fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
        std::_Mutex_base **this,
        const unsigned __int64 *a2)
{
  Microsoft::Diagnostics::TraceSlotSafeWrapper *v3; // rbx
  std::_Mutex_base *v4; // rdi

  v3 = (Microsoft::Diagnostics::TraceSlotSafeWrapper *)this;
  v4 = this[1];
  std::_Mutex_base::lock(v4);
  LOBYTE(v3) = *(_QWORD *)(*(_QWORD *)v3 + 24LL) == *a2;
  _Mtx_unlock(v4);
  return (char)v3;
}
