/*
 * XREFs of WfpAlepAuthorizeSendCompletion @ 0x1400C0310
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     WfpAleHandleSendCompletion @ 0x1400C09F4 (WfpAleHandleSendCompletion.c)
 */

void __fastcall WfpAlepAuthorizeSendCompletion(__int64 a1)
{
  __int64 v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  if ( *(_QWORD *)(a1 + 16) )
  {
    WfpReleaseSmallWriteLock(v2, &LockHandle);
    WfpAleHandleSendCompletion(a1, *(_QWORD *)(a1 + 16));
  }
  else
  {
    *(_BYTE *)(a1 + 328) = 1;
    WfpReleaseSmallWriteLock(v2, &LockHandle);
  }
}
