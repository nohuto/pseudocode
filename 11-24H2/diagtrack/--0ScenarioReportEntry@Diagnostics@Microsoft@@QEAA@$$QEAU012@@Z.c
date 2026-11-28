/*
 * XREFs of ??0ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1802F85F8
 * Callers:
 *     ??$_Construct_in_place@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@std@@YAXAEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x1802F6C1C (--$_Construct_in_place@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@std@@YAXAEAUScenarioRep.c)
 *     ??$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@1@QEAUScenarioReportEntry@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1802F8360 (--$construct@UScenarioReportEntry@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$al.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioReportEntry::ScenarioReportEntry(__int64 a1, __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 7LL;
  *(_WORD *)(a2 + 16) = 0;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 68);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  *(_DWORD *)(a1 + 76) = *(_DWORD *)(a2 + 76);
  *(_WORD *)(a1 + 80) = *(_WORD *)(a2 + 80);
  *(_WORD *)(a1 + 82) = *(_WORD *)(a2 + 82);
  *(_DWORD *)(a1 + 84) = *(_DWORD *)(a2 + 84);
  *(_WORD *)(a1 + 88) = *(_WORD *)(a2 + 88);
  *(_WORD *)(a1 + 90) = *(_WORD *)(a2 + 90);
  *(_WORD *)(a1 + 92) = *(_WORD *)(a2 + 92);
  *(_WORD *)(a1 + 94) = *(_WORD *)(a2 + 94);
  *(_WORD *)(a1 + 96) = *(_WORD *)(a2 + 96);
  *(_WORD *)(a1 + 98) = *(_WORD *)(a2 + 98);
  *(_WORD *)(a1 + 100) = *(_WORD *)(a2 + 100);
  *(_WORD *)(a1 + 102) = *(_WORD *)(a2 + 102);
  *(_WORD *)(a1 + 104) = *(_WORD *)(a2 + 104);
  return a1;
}
