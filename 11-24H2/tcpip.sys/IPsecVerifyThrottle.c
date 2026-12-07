/*
 * XREFs of IPsecVerifyThrottle
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 * Callees:
 *     WfpGetTickCount
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecVerifyThrottle(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v4; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 936) && *(int *)(a1 + 504) < 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
    if ( *(int *)(a1 + 504) < 0 )
    {
      if ( (unsigned int)((WfpGetTickCount() - **(_QWORD **)(a1 + 936)) / 0x3E8) < 2 )
      {
        v1 = WfpReportSysErrorAsNtStatus(v4, "IPsecVerifyThrottle", -1070202871);
      }
      else
      {
        *(_DWORD *)(a1 + 504) &= ~0x80000000;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v1 )
    {
      WfpReportErrorIPSec(v1, "IPsecVerifyThrottle", 4273LL);
    }
  }
  return v1;
}
