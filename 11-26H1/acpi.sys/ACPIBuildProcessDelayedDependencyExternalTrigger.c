/*
 * XREFs of ACPIBuildProcessDelayedDependencyExternalTrigger
 * Callers:
 *     ACPICleanDeviceDependenciesWithTreeLock
 *     ACPIDispatchIrpDepFilterQueryID
 *     ACPIDispatchIrpDepPdoQueryID
 *     ACPITableNotifyFreeObject
 * Callees:
 *     ACPIBuildScheduleDpc
 */

void __fastcall ACPIBuildProcessDelayedDependencyExternalTrigger(__int64 a1)
{
  char v2; // bl
  __int64 *v3; // rdx
  __int64 *v4; // rax
  __int64 *v5; // rcx

  v2 = 0;
  KeAcquireSpinLockAtDpcLevel(&AcpiBuildQueueLock);
  v3 = (__int64 *)AcpiBuildDelayedDependencyList;
  if ( (__int64 *)AcpiBuildDelayedDependencyList != &AcpiBuildDelayedDependencyList )
  {
    do
    {
      v4 = v3;
      v5 = v3;
      v3 = (__int64 *)*v3;
      if ( v4[5] == a1 )
      {
        _InterlockedCompareExchange((volatile signed __int32 *)v5 + 6, 4, 1);
        v2 = 1;
      }
    }
    while ( v3 != &AcpiBuildDelayedDependencyList );
    if ( v2 )
    {
      ACPIBuildScheduleDpc();
    }
  }
  KeReleaseSpinLockFromDpcLevel(&AcpiBuildQueueLock);
}
