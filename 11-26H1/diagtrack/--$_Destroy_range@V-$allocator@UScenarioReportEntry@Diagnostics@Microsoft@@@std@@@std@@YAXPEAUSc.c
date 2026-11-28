/*
 * XREFs of ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x1803177A8
 * Callers:
 *     ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x180318204 (--$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioRepo.c)
 *     ??1?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1803186FC (--1-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioReportEntry@Diagno.c)
 *     ??1_Reallocation_guard@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180318898 (--1_Reallocation_guard@-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenar.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18031A2C8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?_Change_array@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioReportEntry@Diagnostics@Microsoft@@_K1@Z @ 0x18031B0DC (-_Change_array@-$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioReport.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3 + 16);
      v3 += 112LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
