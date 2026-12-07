/*
 * XREFs of CmUnlockHive
 * Callers:
 *     CmpCloseKeyObject
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDoQueueLateUnloadWorker
 *     CmpFlushNotify
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpReportNotifyHelper
 *     CmpWaitForLateUnloadWorker
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall CmUnlockHive(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 1680;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1680), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1680));
  }
  return KeAbPostRelease(v1);
}
