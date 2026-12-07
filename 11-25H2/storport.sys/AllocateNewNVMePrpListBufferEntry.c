/*
 * XREFs of AllocateNewNVMePrpListBufferEntry
 * Callers:
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeProcessPendingLowPriorityIo
 *     NvmeSendSplitIo
 * Callees:
 *     memset_0
 *     NvmeAllocateContiguousMemoryWithPreferredNode
 *     RaidAllocatePool
 */

PHYSICAL_ADDRESS *__fastcall AllocateNewNVMePrpListBufferEntry(__int64 a1, ULONG a2)
{
  __int64 v3; // r9
  PHYSICAL_ADDRESS *result; // rax
  PHYSICAL_ADDRESS *v6; // rbx
  NODE_REQUIREMENT NodeNumber; // edi
  void *v8; // rax
  PHYSICAL_ADDRESS v9; // rdi
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+20h] [rbp-68h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+90h] [rbp+8h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+18h] BYREF
  PHYSICAL_ADDRESS v13; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 128);
  v13.QuadPart = 0LL;
  result = (PHYSICAL_ADDRESS *)RaidAllocatePool(
                                 POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                 (unsigned int)(g_RecommendedSharedDataAlignment - 1)
                               + 64LL
                               - ((unsigned __int64)(unsigned int)(g_RecommendedSharedDataAlignment - 1) + 64)
                               % (unsigned int)g_RecommendedSharedDataAlignment,
                                 0x4D4E6152u,
                                 *(void **)(v3 + 8));
  v6 = result;
  if ( result )
  {
    ProcNumber = 0;
    NodeNumber = 0x80000000;
    memset_0(&Information, 0, sizeof(Information));
    Length = 80;
    if ( KeGetProcessorNumberFromIndex(a2, &ProcNumber) >= 0
      && KeQueryLogicalProcessorRelationship(&ProcNumber, RelationNumaNode, &Information, &Length) >= 0 )
    {
      NodeNumber = Information.NumaNode.NodeNumber;
    }
    v8 = NvmeAllocateContiguousMemoryWithPreferredNode(0x1000uLL, *(PHYSICAL_ADDRESS **)(a1 + 128), NodeNumber, &v13);
    v9.QuadPart = (__int64)v8;
    if ( v8 )
    {
      memset_0(v8, 0, 0x1000uLL);
      v6[3] = v13;
      result = v6;
      v6[2] = v9;
      WORD2(v6[4].QuadPart) = 512;
    }
    else
    {
      ExFreePoolWithTag(v6, 'MNaR');
      return 0LL;
    }
  }
  return result;
}
