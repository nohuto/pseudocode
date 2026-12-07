/*
 * XREFs of ??$_Destroy_range@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@YAXPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU12@AEAV?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@AEAAPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU23@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$_Uninitialized_move@PEAUApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@YAPEAUApoAllocation@CDspApo@@QEAU12@0PEAU12@AEAV?$allocator@UApoAllocation@CDspApo@@@0@@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@QEAUIAudioDgDriver@@V?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1_Reallocation_guard2@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAA@XZ
 *     ??1CDspApo@@UEAA@XZ
 *     ?_Change_array@?$vector@UApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@AEAAXQEAUApoAllocation@CDspApo@@_K1@Z
 *     ?erase@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@@2@0@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 */

__int64 __fastcall std::_Destroy_range<std::allocator<CDspGlobalAllocations::GlobalAllocation>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)(v3 + 8));
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
