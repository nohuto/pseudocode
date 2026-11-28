/*
 * XREFs of IPSecTimerHandlerDeRefSa @ 0x1402793F8
 * Callers:
 *     IPSecOptionalProcessSaIdle @ 0x140266474 (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeTimerFired @ 0x140266660 (IPSecSaHardLifetimeTimerFired.c)
 *     IPSecInboundSaExpired @ 0x140279360 (IPSecInboundSaExpired.c)
 * Callees:
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecTimerHandlerDeRefSa(int a1, unsigned int a2, volatile signed __int32 **a3)
{
  volatile signed __int32 *v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3 + 62, &LockHandle);
  *((_DWORD *)v3 + 126) &= ~a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IPSecDeRefSa(a2, a3);
}
