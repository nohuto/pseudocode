/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@QEAA@XZ @ 0x180364DF4
 * Callers:
 *     ??1?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAA@XZ @ 0x180364E50 (--1-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$allocator@U-$pair@$$CBI.c)
 *     ??1WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x180364FA4 (--1WindowManagementEventsTelemetryAggregator@@QEAA@XZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@@Z @ 0x18036484C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBIUInputCount@WindowManagementEventsTelemet.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::~_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>(
        void **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *>>>(
    (__int64)a1,
    (__int64)a1,
    *((_QWORD *)*a1 + 1));
  std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)0x38);
}
