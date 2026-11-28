/*
 * XREFs of ??1?$_Temporary_owner@VScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18015104C
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002CB60 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802384C8 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18024ED10 (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces_::_1_::dtor$4 @ 0x180354CE0 (_Microsoft--Diagnostics--UtcApiManager--SnapAgentTraces_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario_::_1_::dtor$6 @ 0x1803611D5 (_Microsoft--Diagnostics--ScenarioXmlLoader--LoadScenario_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcApiManager::StartAgentCustomTraces_::_1_::dtor$2 @ 0x18036D468 (_Microsoft--Diagnostics--UtcApiManager--StartAgentCustomTraces_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_Temporary_owner<Microsoft::Diagnostics::ScenarioDef>::~_Temporary_owner<Microsoft::Diagnostics::ScenarioDef>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 64LL))(v1, 1LL);
  return result;
}
