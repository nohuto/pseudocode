/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_std::default_delete_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_std::default_delete_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_std::default_delete_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef______::_1_::catch$0 @ 0x18036C0EF
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802384C8 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_std::default_delete_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_std::default_delete_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_std::default_delete_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>>(
    *(__int64 **)(a2 + 112),
    *(__int64 **)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 120)));
  throw;
}
