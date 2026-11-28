/*
 * XREFs of ??1?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1801FAFC0
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::PickAot_::_1_::dtor$1 @ 0x180376401 (_Microsoft--Diagnostics--AotSlot--PickAot_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$7 @ 0x1803790AE (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$8 @ 0x1803790C7 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$12 @ 0x18038024B (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$5 @ 0x180386182 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::set<unsigned __int64>::~set<unsigned __int64>(__int64 a1)
{
  return std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
           a1,
           a1);
}
