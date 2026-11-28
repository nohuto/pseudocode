/*
 * XREFs of ??1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801335FC
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::ProcessNewAggregationKeyForTrigger_::_1_::dtor$1 @ 0x180368892 (_Microsoft--Diagnostics--TriggerAggregator--ProcessNewAggregationKeyForTrigger_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@_KPEAX@std@@@std@@@?$_List_node@_KPEAX@std@@SAXAEAV?$allocator@U?$_List_node@_KPEAX@std@@@1@PEAU01@@Z @ 0x180133628 (--$_Free_non_head@V-$allocator@U-$_List_node@_KPEAX@std@@@std@@@-$_List_node@_KPEAX@std@@SAXAEAV.c)
 */

void __fastcall Microsoft::Diagnostics::AggregationTableEntry::~AggregationTableEntry(
        Microsoft::Diagnostics::AggregationTableEntry *this)
{
  std::_List_node<unsigned __int64,void *>::_Free_non_head<std::allocator<std::_List_node<unsigned __int64,void *>>>(
    this,
    *((_QWORD *)this + 2));
  std::_Deallocate<16>(*((_QWORD *)this + 2), 24LL);
}
