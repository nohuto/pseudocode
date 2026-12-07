/*
 * XREFs of ??1MonitorIDFinder@SnapAccessibilityHelpers@@QEAA@XZ
 * Callers:
 *     ??1?$_Optional_destruct_base@UMonitorIDFinder@SnapAccessibilityHelpers@@$0A@@std@@QEAA@XZ
 *     ?GetUIIDsForMonitor@SnapAccessibilityHelpers@@YA?AV?$vector@IV?$allocator@I@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ?reset@?$_Optional_destruct_base@UMonitorIDFinder@SnapAccessibilityHelpers@@$0A@@std@@QEAAXXZ
 *     _SnapAccessibilityHelpers::GetUIIDsForMonitor_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@1@@Z
 */

void __fastcall SnapAccessibilityHelpers::MonitorIDFinder::~MonitorIDFinder(void **this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,unsigned int>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<unsigned int const,unsigned int>,void *>>>(
    this + 3,
    (__int64)(this + 3));
  if ( *this )
  {
    std::_Deallocate<16,0>(
      *this,
      (const struct std::nothrow_t *)(((_BYTE *)this[2] - (_BYTE *)*this) & 0xFFFFFFFFFFFFFFC0uLL));
    *this = 0LL;
    this[1] = 0LL;
    this[2] = 0LL;
  }
}
