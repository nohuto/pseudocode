/*
 * XREFs of _std::vector_Microsoft::Diagnostics::ScenarioReportEntry_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioReportEntry__::_1_::catch$0 @ 0x1803780B7
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioReportEntry@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@0@@Z @ 0x1802F589C (--$_Destroy_range@V-$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSc.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::ScenarioReportEntry_std::allocator_Microsoft::Diagnostics::ScenarioReportEntry___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioReportEntry__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioReportEntry>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(112LL * *(_QWORD *)(a2 + 120)));
  throw;
}
