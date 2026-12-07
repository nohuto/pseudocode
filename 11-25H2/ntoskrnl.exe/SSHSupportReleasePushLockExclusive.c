/*
 * XREFs of SSHSupportReleasePushLockExclusive
 * Callers:
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerData
 *     SleepstudyHelperDestroyLibrary
 *     SshNotifySystemSessionChange
 *     SshpAlpcCloseTraceSession
 *     SshpAlpcOpenGracePeriodWorker
 *     SshpAlpcProcessAlpcMessage
 *     SshpFreeDataEntry
 *     SshpPurgeBlockersWorker
 *     SshpSessionManagerControlSessionCallback
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     SshpSessionManagerOpenControlTrace
 *     SshpSessionManagerSendControlEventSlimEtl
 *     SshpTracingRundownBlockerState
 *     SshpTracingRundownCollectionState
 *     SshSessionManagerFlushBuffers
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall SSHSupportReleasePushLockExclusive(volatile signed __int64 *BugCheckParameter2)
{
  if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(BugCheckParameter2);
  }
  return KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
}
