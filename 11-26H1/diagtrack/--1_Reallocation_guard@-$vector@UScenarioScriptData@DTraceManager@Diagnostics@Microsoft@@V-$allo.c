/*
 * XREFs of ??1_Reallocation_guard@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BC184
 * Callers:
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x1802BB8C8 (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 *     _std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData___::_Emplace_reallocate_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_const_&__::_1_::dtor$0 @ 0x1803848FE (_std--vector_Microsoft--Diagnostics--DTraceManager--ScenarioScriptData_std--allocator_Microsoft-.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x180240428 (--$_Destroy_range@V-$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@s.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Reallocation_guard::~_Reallocation_guard(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(56LL * *(_QWORD *)(a1 + 16)));
  }
}
