/*
 * XREFs of ??0ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18027C9B8
 * Callers:
 *     ??$construct@U?$pair@$$CBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$list@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$list@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$list@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$list@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@KV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?TerminateProcessOnClose@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18027C870 (--$construct@U-$pair@$$CBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$list@U-$pai.c)
 *     ??$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU1234@@?$_Default_allocator_traits@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@1@QEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU3456@@Z @ 0x18027C8D4 (--$construct@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEBU1234@@-$_Default_alloc.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x18027BEE0 (--$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UTargetingRule@.c)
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
    (__int64 *)a2 + 4,
    (__int64 *)a2 + 5);
  return this;
}
