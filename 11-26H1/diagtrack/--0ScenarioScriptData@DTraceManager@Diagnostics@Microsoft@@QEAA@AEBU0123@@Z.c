/*
 * XREFs of ??0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1802BBFEC
 * Callers:
 *     ??$?0V?$tuple@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$list@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@AEAA@AEAV?$tuple@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1802BB0E8 (--$-0V-$tuple@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@V-$tuple@$$V@1@$.c)
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x1802BB8C8 (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 *     ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x1802BC570 (-AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScr.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x1802BB614 (--$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UTargetingRule@.c)
 */

Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *__fastcall Microsoft::Diagnostics::DTraceManager::ScenarioScriptData::ScenarioScriptData(
        Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *this,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2)
{
  __int64 *v3; // rcx

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  v3 = (__int64 *)((char *)this + 32);
  v3[1] = 0LL;
  *v3 = 0LL;
  v3[2] = 0LL;
  std::vector<Microsoft::Diagnostics::TargetingRule>::_Construct_n<Microsoft::Diagnostics::TargetingRule * const &,Microsoft::Diagnostics::TargetingRule * const &>(
    v3,
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4)) >> 3),
    (const struct Microsoft::Diagnostics::TargetingRule **)a2 + 4,
    (const struct Microsoft::Diagnostics::TargetingRule **)a2 + 5);
  return this;
}
