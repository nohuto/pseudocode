/*
 * XREFs of ??0AggregationTableEntry@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18013352C
 * Callers:
 *     ??$?0AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@1@AEA_K$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x18013349C (--$-0AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@-$_Tree_temp_node@V-$allocator@U-$_Tree.c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@_KV?$allocator@_K@std@@@std@@AEAAXXZ @ 0x1801335D0 (-_Alloc_sentinel_and_proxy@-$list@_KV-$allocator@_K@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AggregationTableEntry::AggregationTableEntry(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 16);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::list<unsigned __int64>::_Alloc_sentinel_and_proxy(a1 + 16);
  v5 = *v2;
  *v2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = v5;
  v6 = v2[1];
  v2[1] = *(_QWORD *)(a2 + 24);
  result = a1;
  *(_QWORD *)(a2 + 24) = v6;
  return result;
}
