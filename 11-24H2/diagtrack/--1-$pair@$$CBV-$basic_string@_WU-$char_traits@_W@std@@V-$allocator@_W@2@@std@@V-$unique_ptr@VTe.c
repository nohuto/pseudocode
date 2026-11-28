/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1802E4AF8
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@@Z @ 0x1802E487C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1802E487C.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802E4ABC (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1802E4ABC.c)
 * Callees:
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180126C20 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 */

void __fastcall std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>::~pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *this)
{
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))this + 4);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
