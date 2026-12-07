/*
 * XREFs of CiNdisCleanupThrottle
 * Callers:
 *     CsTerminate
 * Callees:
 *     CiSystemAcquirePushLock
 */

void CiNdisCleanupThrottle()
{
  char v0; // [rsp+40h] [rbp+8h] BYREF

  if ( CiNdisThrottleWorkItem )
  {
    CiSystemAcquirePushLock(&CiThreadCountLock);
    unk_140009198 = 0LL;
    v0 = CiNdisThrottleInProgress;
    ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
    if ( v0 )
    {
      ExBlockOnAddressPushLock(
        (__int64)&CiNdisThrottleInProgressPushLock,
        (__int64)&CiNdisThrottleInProgress,
        (__int64)&v0,
        1LL,
        0LL);
      CiSystemAcquirePushLock(&CiThreadCountLock);
      unk_140009198 = 0LL;
      ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
    }
    IoFreeWorkItem(CiNdisThrottleWorkItem);
    CiNdisThrottleWorkItem = 0LL;
    if ( CiNdisDeviceHandle )
    {
      ZwClose(CiNdisDeviceHandle);
      CiNdisDeviceHandle = 0LL;
    }
  }
}
