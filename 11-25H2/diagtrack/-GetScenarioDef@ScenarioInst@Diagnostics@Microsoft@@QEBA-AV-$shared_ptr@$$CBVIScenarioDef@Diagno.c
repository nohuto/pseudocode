/*
 * XREFs of ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18012710C
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800B4AB4 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AVEscalationUploadAction@23@AEBVScenarioInst@23@VReservedStateOrdinal@23@@Z @ 0x180196E8C (-GetCabUploadSetting@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AVEscalationUploadA.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_3_::_lambda_2_::operator() @ 0x18023AEB8 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenarioImpl_--_3_--_lambda_2_--operator().c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802790DC (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180279258 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x180284434 (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802AC8F4 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803171D0 (-Execute@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180339970 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a2 = *(_QWORD *)(a1 + 56);
  a2[1] = *(_QWORD *)(a1 + 64);
  return a2;
}
