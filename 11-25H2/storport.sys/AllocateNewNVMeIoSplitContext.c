/*
 * XREFs of AllocateNewNVMeIoSplitContext
 * Callers:
 *     CreateNVMeSplitIoContextPool
 *     GetNVMeChainedIoSplitContext
 * Callees:
 *     memset_0
 *     RaidAllocatePoolEx
 */

PVOID __fastcall AllocateNewNVMeIoSplitContext(__int64 a1, ULONG a2)
{
  unsigned int NodeNumber; // edi
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+30h] [rbp-58h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+90h] [rbp+8h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+18h] BYREF

  ProcNumber = 0;
  NodeNumber = 0x80000000;
  memset_0(&Information, 0, sizeof(Information));
  Length = 80;
  if ( KeGetProcessorNumberFromIndex(a2, &ProcNumber) >= 0
    && KeQueryLogicalProcessorRelationship(&ProcNumber, RelationNumaNode, &Information, &Length) >= 0 )
  {
    NodeNumber = Information.NumaNode.NodeNumber;
  }
  return RaidAllocatePoolEx(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           0x80uLL,
           0x52436152u,
           *(void **)(*(_QWORD *)(a1 + 128) + 8LL),
           NodeNumber);
}
