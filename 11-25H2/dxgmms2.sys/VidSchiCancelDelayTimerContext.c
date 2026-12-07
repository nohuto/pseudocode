/*
 * XREFs of VidSchiCancelDelayTimerContext
 * Callers:
 *     VidSchFlushContext
 *     VidSchiCancelDelayTimerDevice
 * Callees:
 *     VidSchiDelayReadyRoutine
 */

void __fastcall VidSchiCancelDelayTimerContext(__int64 a1, __int64 a2)
{
  KIRQL v3; // bl

  if ( !KeCancelTimer((PKTIMER)(a2 + 520)) )
  {
    KeFlushQueuedDpcs();
  }
  v3 = KfRaiseIrql(2u);
  VidSchiDelayReadyRoutine(0LL, (_QWORD *)a2, 0LL, 0LL);
  KeLowerIrql(v3);
}
