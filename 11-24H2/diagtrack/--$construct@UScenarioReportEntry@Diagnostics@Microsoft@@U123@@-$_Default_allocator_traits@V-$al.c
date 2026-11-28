/*
 * XREFs of ??$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@1@QEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1802F8360
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802F70EC (--$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntr.c)
 *     ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x1802F7F4C (--$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioRepo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>::construct<Microsoft::Diagnostics::ScenarioReportEntry,Microsoft::Diagnostics::ScenarioReportEntry>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::Diagnostics::ScenarioReportEntry::ScenarioReportEntry(a2, a3);
}
