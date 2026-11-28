/*
 * XREFs of ?_Tidy@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F83B0
 * Callers:
 *     ??1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB814 (--1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18027AF64 (--4-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioScrip.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E89E4 (--$_Destroy_range@V-$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@s.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Tidy(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(
      (__int64)v2,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
