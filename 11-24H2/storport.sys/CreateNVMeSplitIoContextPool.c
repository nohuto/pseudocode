/*
 * XREFs of CreateNVMeSplitIoContextPool
 * Callers:
 *     NvmeControllerIoQueuesInitialize
 * Callees:
 *     AllocateNewNVMeIoSplitContext
 *     DeleteNVMeSplitIoContextPool
 *     memset_0
 *     RaidAllocatePool
 *     RaidAllocatePoolEx
 */

__int64 __fastcall CreateNVMeSplitIoContextPool(__int64 a1)
{
  unsigned int v2; // ebx
  PVOID Pool; // rax
  ULONG i; // edi
  unsigned int NodeNumber; // ebp
  __int64 v6; // rcx
  unsigned int j; // ebp
  _SLIST_ENTRY *NewNVMeIoSplitContext; // rax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+30h] [rbp-68h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+A0h] [rbp+8h] BYREF
  ULONG Length; // [rsp+A8h] [rbp+10h] BYREF

  v2 = 0;
  Pool = RaidAllocatePool(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           (unsigned int)(g_RecommendedSharedDataAlignment - 1)
         + 8LL * (unsigned int)g_MaximumProcessorCount
         - ((unsigned int)(g_RecommendedSharedDataAlignment - 1)
          + 8 * (unsigned __int64)(unsigned int)g_MaximumProcessorCount)
         % (unsigned int)g_RecommendedSharedDataAlignment,
           0x52436152u,
           *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
  *(_QWORD *)(a1 + 888) = Pool;
  if ( Pool )
  {
    for ( i = 0; i < g_MaximumProcessorCount; ++i )
    {
      ProcNumber = 0;
      NodeNumber = 0x80000000;
      memset_0(&Information, 0, sizeof(Information));
      Length = 80;
      if ( KeGetProcessorNumberFromIndex(i, &ProcNumber) >= 0
        && KeQueryLogicalProcessorRelationship(&ProcNumber, RelationNumaNode, &Information, &Length) >= 0 )
      {
        NodeNumber = Information.NumaNode.NodeNumber;
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 888) + 8LL * i) = RaidAllocatePoolEx(
                                                       POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                       (unsigned int)(g_RecommendedSharedDataAlignment - 1)
                                                     + 32LL
                                                     - ((unsigned __int64)(unsigned int)(g_RecommendedSharedDataAlignment
                                                                                       - 1)
                                                      + 32)
                                                     % (unsigned int)g_RecommendedSharedDataAlignment,
                                                       0x52436152u,
                                                       *(void **)(*(_QWORD *)(a1 + 128) + 8LL),
                                                       NodeNumber);
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 888) + 8LL * i);
      if ( !v6 )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(v6 + 16) = i;
      InitializeSListHead(*(PSLIST_HEADER *)(*(_QWORD *)(a1 + 888) + 8LL * i));
      for ( j = 0; j < 0x20; ++j )
      {
        NewNVMeIoSplitContext = (_SLIST_ENTRY *)AllocateNewNVMeIoSplitContext(a1, i);
        if ( !NewNVMeIoSplitContext )
        {
          goto LABEL_13;
        }
        ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(a1 + 888) + 8LL * i), NewNVMeIoSplitContext);
      }
    }
  }
  else
  {
LABEL_13:
    v2 = -1073741670;
    DeleteNVMeSplitIoContextPool(a1);
  }
  return v2;
}
