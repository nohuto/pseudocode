/*
 * XREFs of PopDirectedDripsStartDisengageTimer
 * Callers:
 *     PoFxNotifySurprisePowerOn
 *     PopRequestCompletion
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer2
 *     KeReleaseSpinLock
 *     KeSetTimer2
 *     PopDirectedDripsSetDisengageReason
 */

void __fastcall PopDirectedDripsStartDisengageTimer(int a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v2; // bp
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (KSPIN_LOCK *)((char *)&unk_140F0F028 + 160 * a1);
  v3[0] = 0LL;
  v3[1] = -1LL;
  v2 = KeAcquireSpinLockRaiseToDpc(v1 + 1);
  if ( !KeCancelTimer2((__int64)(v1 + 3), 0LL) && ++*((_DWORD *)v1 + 5) == 1 )
  {
    PopDirectedDripsSetDisengageReason(*(_DWORD *)v1);
  }
  KeSetTimer2((__int64)(v1 + 3), -10000000LL * *((unsigned int *)v1 + 1), 0LL, (__int64)v3);
  ++*((_DWORD *)v1 + 4);
  KeReleaseSpinLock(v1 + 1, v2);
}
