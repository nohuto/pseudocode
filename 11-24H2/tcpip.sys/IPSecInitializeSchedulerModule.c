/*
 * XREFs of IPSecInitializeSchedulerModule
 * Callers:
 *     IPSecInitAllModules
 * Callees:
 *     WfpAcquireSpinLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseSmallWriteLock
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitializeSchedulerModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  char *v4; // rax
  __int64 v5; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  gIPSecBandwidthCpus = KeQueryActiveProcessorCountEx(0xFFFFu);
  v2 = 0LL;
  v3 = WfpPoolAllocNonPaged(4LL * (unsigned int)gIPSecBandwidthCpus, 'qPsI', &gIPSecCpuBandwidthUsed);
  if ( v3 )
  {
    WfpPoolFree(&gIPSecCpuBandwidthUsed);
    WfpReportErrorIPSec(v3, "IPSecInitializeSchedulerModule", 149LL);
    return v3;
  }
  else
  {
    KeInitializeSpinLock(&gSchedulerLock);
    memset(&LockHandle, 0, sizeof(LockHandle));
    WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
    v4 = (char *)&unk_14022E48C;
    v5 = 50LL;
    do
    {
      *(_OWORD *)(v4 - 12) = 0LL;
      *(_OWORD *)(v4 + 4) = 0LL;
      *((_DWORD *)v4 - 1) = -1;
      *(_DWORD *)v4 = -1;
      *((_DWORD *)v4 + 1) = -1;
      v4[16] = 1;
      v4 += 32;
      --v5;
    }
    while ( v5 );
    WfpReleaseSmallWriteLock(0LL, &LockHandle);
    *a1 = 1;
  }
  return v2;
}
