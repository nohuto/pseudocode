/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1801EB1E8
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801E905C (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_1801E905C.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802BED8C (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1802BED8C.c)
 * Callees:
 *     ??1?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB330 (--1-$unique_ptr@VExporter@Diagnostics@Microsoft@@U-$default_delete@VExporter@Diagnostics@Microso.c)
 */

void __fastcall std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>::~pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *this)
{
  std::unique_ptr<Microsoft::Diagnostics::Exporter>::~unique_ptr<Microsoft::Diagnostics::Exporter>((char *)this + 32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
