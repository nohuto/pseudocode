/*
 * XREFs of ??1?$vector@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18023AF88
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces_::_1_::dtor$2 @ 0x18035639C (_Microsoft--Diagnostics--UtcApiManager--SnapAgentTraces_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StartAgentCustomTraces_::_1_::dtor$1 @ 0x18036EB98 (_Microsoft--Diagnostics--UtcApiManager--StartAgentCustomTraces_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180239808 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>::~vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>>(
      (__int64 *)v2,
      *(__int64 **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
