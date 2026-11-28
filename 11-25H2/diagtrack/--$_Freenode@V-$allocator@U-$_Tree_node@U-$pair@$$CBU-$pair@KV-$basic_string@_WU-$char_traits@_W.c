/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180199528
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@@Z @ 0x180196DFC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@PEAX@std@@PEAU12@@2@@Z @ 0x18027D5B8 (-_Erase@-$_Tree@V-$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U-$less@K@std.c)
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@@1@V21@@Z @ 0x1802AB69C (--$erase@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_stri.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Tree_node<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,void *>>>(
        __int64 a1,
        char *a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 40));
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)0x50);
}
