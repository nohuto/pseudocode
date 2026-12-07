/*
 * XREFs of ??$_Uninitialized_move@PEAUApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@YAPEAUApoAllocation@CDspApo@@QEAU12@0PEAU12@AEAV?$allocator@UApoAllocation@CDspApo@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UGlobalAllocation@CDspGlobalAllocations@@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@AEAAPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU23@AEAIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$_Emplace_reallocate@AEBIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@?$vector@UApoAllocation@CDspApo@@V?$allocator@UApoAllocation@CDspApo@@@std@@@std@@AEAAPEAUApoAllocation@CDspApo@@QEAU23@AEBIAEAV?$com_ptr_t@UIDeviceGraphBuffer@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@std@@@std@@YAXPEAUGlobalAllocation@CDspGlobalAllocations@@QEAU12@AEAV?$allocator@UGlobalAllocation@CDspGlobalAllocations@@@0@@Z
 */

__int64 __fastcall std::_Uninitialized_move<CDspApo::ApoAllocation *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx

  for ( ; a1 != a2; a3 += 16LL )
  {
    *(_DWORD *)a3 = *(_DWORD *)a1;
    v5 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    a1 += 16LL;
    *(_QWORD *)(a3 + 8) = v5;
  }
  std::_Destroy_range<std::allocator<CDspGlobalAllocations::GlobalAllocation>>(a3, a3);
  return a3;
}
