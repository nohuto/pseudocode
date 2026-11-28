/*
 * XREFs of ??$construct@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@1@AEA_K$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x1802CE6A0
 * Callers:
 *     ??$?0AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@1@AEA_K$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x1802CA658 (--$-0AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@-$_Tree_temp_node@V-$allocator@U-$_Tree.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x18014E0FC (-_Alloc_sentinel_and_proxy@-$list@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>::construct<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,unsigned __int64 &,Microsoft::Diagnostics::AggregationTableEntry>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 *v4; // rbx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx

  v4 = (__int64 *)(a2 + 24);
  *(_QWORD *)a2 = *a3;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)a4;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a4 + 8);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  std::list<unsigned __int64>::_Alloc_sentinel_and_proxy((_QWORD *)(a2 + 24));
  v6 = *v4;
  *v4 = *(_QWORD *)(a4 + 16);
  result = *(_QWORD *)(a4 + 24);
  *(_QWORD *)(a4 + 16) = v6;
  v8 = v4[1];
  v4[1] = result;
  *(_QWORD *)(a4 + 24) = v8;
  return result;
}
