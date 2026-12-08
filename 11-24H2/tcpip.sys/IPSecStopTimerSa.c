/*
 * XREFs of IPSecStopTimerSa
 * Callers:
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecExpireInboundSa
 *     IPSecStartLifeTimeTimerSa
 * Callees:
 *     IPSecDeRefSa
 *     WfpStopTimer
 */

char __fastcall IPSecStopTimerSa(int a1, unsigned int a2, __int64 *a3, __int64 a4)
{
  char v7; // bl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KSPIN_LOCK *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = (KSPIN_LOCK *)*a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  KeAcquireInStackQueuedSpinLock(v10 + 62, &LockHandle);
  if ( (a1 & (_DWORD)v10[63]) != 0 && !WfpStopTimer(dword_14022CEC0, a4) )
  {
    v7 = 1;
    *((_DWORD *)v10 + 126) &= ~a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    IPSecDeRefSa(a2, (volatile signed __int32 **)&v10);
  }
  return v7;
}
