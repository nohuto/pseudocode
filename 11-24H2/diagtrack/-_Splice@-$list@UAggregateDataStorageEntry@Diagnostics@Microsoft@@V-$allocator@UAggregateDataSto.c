/*
 * XREFs of ?_Splice@?$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V?$allocator@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAU?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@2@QEAU32@AEAV12@00_K@Z @ 0x180132A5C
 * Callers:
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1800ADDFC (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::list<Microsoft::Diagnostics::AggregateDataStorageEntry>::_Splice(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v6; // r8
  __int64 result; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // r10

  if ( a1 != a3 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( v10 == 0x555555555555555LL )
      std::_Xlength_error("list too long");
    *(_QWORD *)(a1 + 8) = v10 + 1;
    --*(_QWORD *)(a3 + 8);
  }
  v6 = *(_QWORD **)(a4 + 8);
  result = a5;
  *v6 = a5;
  v8 = *(_QWORD **)(a5 + 8);
  *v8 = a2;
  v9 = *(_QWORD **)(a2 + 8);
  *v9 = a4;
  *(_QWORD *)(a2 + 8) = v8;
  *(_QWORD *)(a5 + 8) = v6;
  *(_QWORD *)(a4 + 8) = v9;
  return result;
}
