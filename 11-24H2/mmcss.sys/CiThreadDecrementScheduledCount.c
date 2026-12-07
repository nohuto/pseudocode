/*
 * XREFs of CiThreadDecrementScheduledCount
 * Callers:
 *     CiProcessSuspend
 *     CiThreadCleanup
 * Callees:
 *     CiNdisUpdateThrottleState
 *     CiSystemAcquirePushLock
 */

void __fastcall CiThreadDecrementScheduledCount(__int64 a1)
{
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 3LL) & 1) != 0 )
  {
    CiSystemAcquirePushLock(&CiThreadCountLock);
    if ( !--CiScheduledThreadCount )
    {
      CiNdisUpdateThrottleState();
    }
    unk_140009198 = 0LL;
    ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
  }
}
