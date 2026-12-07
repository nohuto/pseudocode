/*
 * XREFs of CiThreadIncrementScheduledCount
 * Callers:
 *     CiProcessSuspend
 *     CiThreadCreate
 * Callees:
 *     CiNdisUpdateThrottleState
 *     CiSystemAcquirePushLock
 */

void __fastcall CiThreadIncrementScheduledCount(__int64 a1)
{
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 3LL) & 1) != 0 )
  {
    CiSystemAcquirePushLock(&CiThreadCountLock);
    if ( ++CiScheduledThreadCount == 1 )
    {
      CiNdisUpdateThrottleState();
    }
    unk_140009198 = 0LL;
    ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
  }
}
