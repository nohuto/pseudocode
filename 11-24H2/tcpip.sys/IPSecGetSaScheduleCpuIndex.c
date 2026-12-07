/*
 * XREFs of IPSecGetSaScheduleCpuIndex
 * Callers:
 *     IPSecInitializePacketBatchQueue
 * Callees:
 *     IPSecIsSaInbound
 *     WfpAcquireSpinLock
 *     WfpReleaseSmallWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecGetSaScheduleCpuIndex(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  _KLOCK_QUEUE_HANDLE v10; // [rsp+20h] [rbp-28h] BYREF

  memset(&v10, 0, sizeof(v10));
  v4 = 0LL;
  WfpAcquireSpinLock(&gSchedulerLock, &v10);
  if ( (unsigned int)IPSecIsSaInbound(a1) )
  {
    v6 = *(_DWORD *)(a1 + 1032);
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 1028);
  }
  *a2 = v6;
  WfpReleaseSmallWriteLock(v5, &v10);
  if ( *a2 == -1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, "IPSecGetSaScheduleCpuIndex", -1073741811);
    v4 = v8;
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPSecGetSaScheduleCpuIndex", 722LL);
    }
  }
  return v4;
}
