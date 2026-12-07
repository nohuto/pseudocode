/*
 * XREFs of MiLocateAddress
 * Callers:
 *     MiCanGrantExecute
 *     MiCaptureWriteWatchDirtyBit
 *     MiCloneVads
 *     MiCoalescePlaceholderAllocations
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiComputeFaultNode
 *     MiComputeMaximumFaultCluster
 *     MiCopyOnWrite
 *     MiDeleteEmptyPageTables
 *     MiFindPlaceholderVadToReplace
 *     MiHandleTransitionFault
 *     MiImagePageOk
 *     MiInitializeReadInProgressPfn
 *     MiLockStealUserVm
 *     MiLockVadRange
 *     MiMapChildLargePageVads
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiProcessCommitIntact
 *     MiReservePageFileSpace
 *     MiResolveDemandZeroFault
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolvePrivateZeroFault
 *     MiResolveProtoPteFault
 *     MiSharedVaToPartition
 *     MiSharePages
 *     MiStoreDiscardPoisonedPage
 *     MiStoreGetVadForAddress
 *     MiTrimSharedPageFromViews
 *     MiUnlockVadRange
 *     MiUpdatePrefetchPriority
 *     MiUserFault
 *     MiVadSupportsCombine
 *     MiValidFault
 *     MiWalkPageTablesRecursively
 *     MmAccessFault
 *     MmCheckForSafeExecution
 *     MmOutSwapVirtualAddresses
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     <none>
 */

struct _LIST_ENTRY *__fastcall MiLocateAddress(unsigned __int64 a1)
{
  _KPROCESS *Process; // r10
  struct _LIST_ENTRY *result; // rax
  unsigned __int64 v3; // r9

  Process = KeGetCurrentThread()->ApcState.Process;
  result = Process[3].Header.WaitListHead.Flink;
  if ( !result )
  {
    return 0LL;
  }
  v3 = a1 >> 12;
  if ( a1 >> 12 < (LODWORD(result[1].Blink) | ((unsigned __int64)LOBYTE(result[2].Flink) << 32))
    || v3 > (HIDWORD(result[1].Blink) | ((unsigned __int64)BYTE1(result[2].Flink) << 32)) )
  {
    result = *(struct _LIST_ENTRY **)&Process[3].Header.Lock;
    if ( result )
    {
      do
      {
        if ( v3 > (HIDWORD(result[1].Blink) | ((unsigned __int64)BYTE1(result[2].Flink) << 32)) )
        {
          result = result->Blink;
        }
        else
        {
          if ( v3 >= (LODWORD(result[1].Blink) | ((unsigned __int64)LOBYTE(result[2].Flink) << 32)) )
          {
            break;
          }
          result = result->Flink;
        }
      }
      while ( result );
      if ( result )
      {
        Process[3].Header.WaitListHead.Flink = result;
        return result;
      }
    }
    return 0LL;
  }
  return result;
}
