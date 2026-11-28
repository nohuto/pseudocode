/*
 * XREFs of IPSecClearSaOffload @ 0x14026D8BC
 * Callers:
 *     IPSecOffloadExpireSaIndication @ 0x140269644 (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x14026D7D4 (IPSecCheckSaForOffloadProcessing.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x14026EA8C (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x14026EB2C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x140271100 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x140271614 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaOffload @ 0x14026485C (IPSecDeleteSaOffload.c)
 */

__int64 __fastcall IPSecClearSaOffload(__int64 a1, int a2)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v4 = IPSecDeleteSaOffload(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecClearSaOffload", 980LL);
  return v4;
}
