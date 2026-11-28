/*
 * XREFs of ??0ScenarioReportEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180318398
 * Callers:
 *     ??$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18031792C (--$_Emplace_reallocate@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntr.c)
 *     ??$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x180318204 (--$_Uninitialized_move@PEAUScenarioReportEntry@Diagnostics@Microsoft@@V-$allocator@UScenarioRepo.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18031A2C8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioReportEntry::ScenarioReportEntry(_OWORD *a1, _OWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r10

  *a1 = *a2;
  std::wstring::wstring((__int64)(a1 + 1), (__int64)(a2 + 1));
  *(_QWORD *)(v3 + 48) = *(_QWORD *)(v2 + 48);
  *(_QWORD *)(v3 + 56) = *(_QWORD *)(v2 + 56);
  *(_DWORD *)(v3 + 64) = *(_DWORD *)(v2 + 64);
  *(_DWORD *)(v3 + 68) = *(_DWORD *)(v2 + 68);
  *(_DWORD *)(v3 + 72) = *(_DWORD *)(v2 + 72);
  *(_DWORD *)(v3 + 76) = *(_DWORD *)(v2 + 76);
  *(_WORD *)(v3 + 80) = *(_WORD *)(v2 + 80);
  *(_WORD *)(v3 + 82) = *(_WORD *)(v2 + 82);
  *(_DWORD *)(v3 + 84) = *(_DWORD *)(v2 + 84);
  *(_WORD *)(v3 + 88) = *(_WORD *)(v2 + 88);
  *(_WORD *)(v3 + 90) = *(_WORD *)(v2 + 90);
  *(_WORD *)(v3 + 92) = *(_WORD *)(v2 + 92);
  *(_WORD *)(v3 + 94) = *(_WORD *)(v2 + 94);
  *(_WORD *)(v3 + 96) = *(_WORD *)(v2 + 96);
  *(_WORD *)(v3 + 98) = *(_WORD *)(v2 + 98);
  *(_WORD *)(v3 + 100) = *(_WORD *)(v2 + 100);
  *(_WORD *)(v3 + 102) = *(_WORD *)(v2 + 102);
  *(_WORD *)(v3 + 104) = *(_WORD *)(v2 + 104);
  return v3;
}
