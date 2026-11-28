/*
 * XREFs of ??1?$_List_node_emplace_op2@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@std@@@details_abi@tip2@@@std@@QEAA@XZ @ 0x180084334
 * Callers:
 *     ??$_Emplace@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@?$list@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@U?$allocator@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@details_abi@tip2@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@PEAX@1@QEAU21@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip2@@@1@@Z @ 0x180084274 (--$_Emplace@AEBV-$shared_ptr@VStoredTipReportingInfo@details@tip2@@@std@@@-$list@V-$shared_ptr@V.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>::~_List_node_emplace_op2<tip2::details_abi::allocator<std::_List_node<std::shared_ptr<tip2::details::StoredTipReportingInfo>,void *>>>(
        __int64 a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *v4; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v4 = *(volatile signed __int32 **)(v1 + 24);
    if ( v4 )
    {
      if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
        if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      }
    }
  }
  return std::_Alloc_construct_ptr<tip2::details_abi::allocator<std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>>>::~_Alloc_construct_ptr<tip2::details_abi::allocator<std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>>>(a1);
}
