/*
 * XREFs of ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x180212970
 * Callers:
 *     ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802129F4 (--0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802AA0F8 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802D00B4 (--0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_node@_KPEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1802126A4 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_node@_KPEAX@std@@SAPEAU01@.c)
 */

_QWORD *__fastcall std::set<unsigned __int64>::set<unsigned __int64>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_Tree_node<unsigned __int64,void *>::_Buyheadnode<std::allocator<std::_Tree_node<unsigned __int64,void *>>>();
  return a1;
}
