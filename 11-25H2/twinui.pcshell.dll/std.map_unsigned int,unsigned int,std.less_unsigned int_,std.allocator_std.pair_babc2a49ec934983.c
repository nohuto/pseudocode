/*
 * XREFs of ??1?$map@IIU?$less@I@std@@V?$allocator@U?$pair@$$CBII@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _SnapAccessibilityHelpers::MonitorIDFinder::BuildMonitorIndex_::_1_::dtor$2
 *     _SnapAccessibilityHelpers::MonitorIDFinder::MonitorIDFinder_::_1_::dtor$1
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@1@@Z
 */

void __fastcall std::map<unsigned int,unsigned int>::~map<unsigned int,unsigned int>(void **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,unsigned int>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<unsigned int const,unsigned int>,void *>>>(
    a1,
    (__int64)a1);
}
