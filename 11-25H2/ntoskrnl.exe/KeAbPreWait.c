/*
 * XREFs of KeAbPreWait
 * Callers:
 *     CcPinFileData
 *     CmpWaitOnHiveWriteQueue
 *     ExAcquireFastMutex
 *     ExAcquireFastMutexUnsafe
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExpAcquireFastMutexContended
 *     FsRtlAcquireEofLock
 *     FsRtlAcquireHeaderMutex
 *     FsRtlReleaseEofLock
 *     IopWaitAndAcquireFileObjectLock
 *     KeWaitForMultipleObjects
 *     KiWaitForAllObjects
 *     MiChangingSubsectionProtos
 *     MiLockControlAreaSectionExtend
 *     MiReferenceControlArea
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForExtentDeletions
 *     PfpPrefetchSharedConflictNotifyStart
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 * Callees:
 *     KiAbEntryRemoveFromTree
 */

char __fastcall KeAbPreWait(char *a1, __int64 a2)
{
  char result; // al

  *a1 |= 2u;
  if ( *(__int64 *)a1 < 0 )
  {
    KiAbEntryRemoveFromTree((_KLOCK_ENTRY *)a1, a2);
  }
  a1[9] = 1;
  result = *a1 & 0xFD;
  *a1 = result;
  return result;
}
