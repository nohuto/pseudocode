/*
 * XREFs of ??$?0UAggregateDataStorageEntry@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@$$QEAUAggregateDataStorageEntry@Diagnostics@Microsoft@@@Z @ 0x180155B8C
 * Callers:
 *     ??$_Emplace@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@?$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V?$allocator@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUAggregateDataStorageEntry@Diagnostics@Microsoft@@@Z @ 0x180155AD4 (--$_Emplace@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@-$list@UAggregateDataStorageEntry.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax

  *a1 = a2;
  a1[1] = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
  a1[1] = v5;
  *(_QWORD *)(v5 + 16) = *(_QWORD *)a3;
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_QWORD *)(v5 + 32) = 0LL;
  *(_QWORD *)(v5 + 24) = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(v5 + 32) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_DWORD *)(v5 + 40) = *(_DWORD *)(a3 + 24);
  return a1;
}
