/*
 * XREFs of ??1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014A8A4
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger_::_1_::dtor$1 @ 0x18035A364 (_Microsoft--Diagnostics--TriggerAggregator--ProcessNewAggregationKeyForTrigger_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_List_node@_KPEAX@std@@SAXAEAV?$allocator@U?$_List_node@_KPEAX@std@@@1@PEAU01@@Z @ 0x18014A8D0 (--$_Free_non_head@V-$allocator@U-$_List_node@_KPEAX@std@@@std@@@-$_List_node@_KPEAX@std@@SAXAEAV.c)
 */

void __fastcall Microsoft::Diagnostics::AggregationTableEntry::~AggregationTableEntry(char **this)
{
  std::_List_node<unsigned __int64,void *>::_Free_non_head<std::allocator<std::_List_node<unsigned __int64,void *>>>(
    this,
    this[2]);
  std::_Deallocate<16,0>(this[2], (const struct std::nothrow_t *)0x18);
}
