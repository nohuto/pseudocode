/*
 * XREFs of ??1?$vector@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18027EDAC
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces_::_1_::dtor$2 @ 0x18036CD07 (_Microsoft--Diagnostics--UtcApiManager--SnapAgentTraces_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StartAgentCustomTraces_::_1_::dtor$1 @ 0x180382A45 (_Microsoft--Diagnostics--UtcApiManager--StartAgentCustomTraces_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18027D7D8 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>::~vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>(
        __int64 a1)
{
  __int64 *v2; // rcx

  v2 = *(__int64 **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>>(
      v2,
      *(__int64 **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
