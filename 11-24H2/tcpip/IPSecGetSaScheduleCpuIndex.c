/*
 * XREFs of IPSecGetSaScheduleCpuIndex @ 0x14018E08C
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1401899CC (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BDD84 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C046C (WfpAcquireSpinLock.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecIsSaInbound @ 0x14027DFD0 (IPSecIsSaInbound.c)
 */

__int64 __fastcall IPSecGetSaScheduleCpuIndex(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  struct _KLOCK_QUEUE_HANDLE v10; // [rsp+20h] [rbp-28h] BYREF

  memset(&v10, 0, sizeof(v10));
  v4 = 0LL;
  WfpAcquireSpinLock(&gSchedulerLock, &v10);
  if ( (unsigned int)IPSecIsSaInbound(a1) )
    v6 = *(_DWORD *)(a1 + 1032);
  else
    v6 = *(_DWORD *)(a1 + 1028);
  *a2 = v6;
  WfpReleaseSmallWriteLock(v5, &v10);
  if ( *a2 == -1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"IPSecGetSaScheduleCpuIndex", -1073741811);
    v4 = v8;
    if ( v8 )
      WfpReportErrorIPSec(v8, "IPSecGetSaScheduleCpuIndex", 722LL);
  }
  return v4;
}
