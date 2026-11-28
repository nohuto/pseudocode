/*
 * XREFs of IPSecInitializeSchedulerModule @ 0x14018DF28
 * Callers:
 *     IPSecInitAllModules @ 0x1402653C0 (IPSecInitAllModules.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializeSchedulerModule(_DWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  char *v4; // rax
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  gIPSecBandwidthCpus = KeQueryActiveProcessorCountEx(0xFFFFu);
  v2 = 0LL;
  v3 = WfpPoolAllocNonPaged(4LL * (unsigned int)gIPSecBandwidthCpus, 0x71507349u, (__int64 *)&gIPSecCpuBandwidthUsed);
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
    v4 = (char *)&unk_14022E39C;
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
