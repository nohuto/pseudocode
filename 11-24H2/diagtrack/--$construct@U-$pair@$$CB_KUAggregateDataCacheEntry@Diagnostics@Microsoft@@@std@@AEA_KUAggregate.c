/*
 * XREFs of ??$construct@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x1802CFDE4
 * Callers:
 *     ??$?0AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEA_K$$QEAUAggregateDataCacheEntry@Diagnostics@Microsoft@@@Z @ 0x1802CBDFC (--$-0AEA_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@-$_List_node_emplace_op2@V-$allocator.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,void *>>>::construct<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>,unsigned __int64 &,Microsoft::Diagnostics::AggregateDataCacheEntry>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  __int64 result; // rax

  v4 = *a3;
  a2[1] = 0LL;
  a2[2] = 0LL;
  *a2 = v4;
  a2[1] = *a4;
  a2[2] = a4[1];
  *a4 = 0LL;
  a4[1] = 0LL;
  result = a4[2];
  a2[3] = result;
  return result;
}
