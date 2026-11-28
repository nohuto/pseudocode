/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@KVPerfCounterEnum@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x18013E7CC
 * Callers:
 *     ??1?$map@KVPerfCounterEnum@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x18015EA98 (--1-$map@KVPerfCounterEnum@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CBKVPerf.c)
 *     ?UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18030F07C (-UpdateTraceSessionDetails@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$map@V-$basic_stri.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18013E7FC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBKVPerfCounterEnum@Diagnostics@Microsoft@@@.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::PerfCounterEnum,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::PerfCounterEnum,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>>,0>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::PerfCounterEnum>,void *>>>(
    a1,
    a1,
    *((_QWORD *)*a1 + 1));
  std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)0x28);
}
