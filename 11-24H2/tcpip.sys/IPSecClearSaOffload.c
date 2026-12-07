/*
 * XREFs of IPSecClearSaOffload
 * Callers:
 *     IPSecCheckSaForOffloadProcessing
 *     IPsecDeleteAllSasOffloadedOnInterface
 *     IPsecDeleteLeastActiveEntry
 *     IPSecOffloadExpireSaIndication
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 * Callees:
 *     IPSecDeleteSaOffload
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecClearSaOffload(__int64 a1, int a2)
{
  __int64 v4; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v4 = IPSecDeleteSaOffload(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecClearSaOffload", 980LL);
  }
  return v4;
}
