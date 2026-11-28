/*
 * XREFs of ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x180318204
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18031792C (--$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntr.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x1803177A8 (--$_Destroy_range@V-$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSc.c)
 *     ??0ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180318398 (--0ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioReportEntry *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // r11
  __int64 v6; // r11

  for ( i = a1; i != a2; i = v6 + 112 )
  {
    Microsoft::Diagnostics::ScenarioReportEntry::ScenarioReportEntry(a3, i);
    a3 += 112LL;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(a3, a3);
  return a3;
}
