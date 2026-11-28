/*
 * XREFs of ??$construct@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@$$QEAU31@@Z @ 0x1802B89B0
 * Callers:
 *     ??$?0U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x180183534 (--$-0U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree_temp_node@V-$allocator@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,void *>>>::construct<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>,std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  *a2 = *a3;
  return Microsoft::Diagnostics::AggregateField::AggregateField((__int64)(a2 + 1), (__int64)(a3 + 1));
}
