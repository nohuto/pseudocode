/*
 * XREFs of CcErrorCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 */

NTSTATUS CcErrorCallbackRoutine(PCC_ERROR_CALLBACK_CONTEXT Context)
{
  unsigned __int64 v1; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( Context->ErrorCode == STATUS_CC_NEEDS_CALLBACK_SECTION_DRAIN )
  {
    v1 = CcSectionDeletionSequencePhase1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    while ( CcSectionDeletionSequencePhase2 < v1 )
    {
      KeDelayExecutionThread(0, 0, &Cc10Milliseconds);
    }
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    if ( CcSectionDeletionSequencePhase3 < v1 )
    {
      CcSectionDeletionSequencePhase3 = v1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 0;
}
