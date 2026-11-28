/*
 * XREFs of ??$?0AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@1@AEA_K$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x1802CA658
 * Callers:
 *     ??$_Emplace@AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@_KUAggregationTableEntry@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEA_K$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x180180AD0 (--$_Emplace@AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@_KUAggre.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800D3C80 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$construct@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@AEA_KUAggregationTableEntry@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@1@AEA_K$$QEAUAggregationTableEntry@Diagnostics@Microsoft@@@Z @ 0x1802CE6A0 (--$construct@U-$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@AEA_KUAggregation.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  size_t size_of; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[1] = v9;
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>::construct<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,unsigned __int64 &,Microsoft::Diagnostics::AggregationTableEntry>(
    v10,
    v9 + 4,
    a4,
    a5);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
