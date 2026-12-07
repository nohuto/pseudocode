/*
 * XREFs of ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck
 * Callers:
 *     ACPIDispatchIrp
 * Callees:
 *     ACPIBuildFlushQueue
 *     ACPIBuildProcessDelayedDependencyShouldDelayRequest
 *     ACPIBuildScheduleDpc
 *     ACPIDevicePowerFlushQueue
 */

void __fastcall ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck(_QWORD *a1)
{
  char v2; // di
  KIRQL v3; // al
  __int64 *v4; // rbx
  KIRQL v5; // r14
  __int64 v6; // rcx
  __int64 *v7; // rbp

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&AcpiBuildQueueLock);
  v4 = (__int64 *)AcpiBuildDelayedDependencyList;
  v5 = v3;
  if ( (__int64 *)AcpiBuildDelayedDependencyList != &AcpiBuildDelayedDependencyList )
  {
    do
    {
      v6 = v4[10];
      v7 = v4;
      v4 = (__int64 *)*v4;
      if ( v6 && !ACPIBuildProcessDelayedDependencyShouldDelayRequest(v6) )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)v7 + 6, 4, 1);
        v2 = 1;
      }
    }
    while ( v4 != &AcpiBuildDelayedDependencyList );
    if ( v2 )
    {
      ACPIBuildScheduleDpc();
    }
  }
  KeReleaseSpinLock(&AcpiBuildQueueLock, v5);
  if ( v2 )
  {
    ACPIBuildFlushQueue((__int64)a1, 1);
    ACPIDevicePowerFlushQueue(a1);
  }
}
