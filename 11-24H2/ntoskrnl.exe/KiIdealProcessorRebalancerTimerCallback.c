/*
 * XREFs of ?KiIdealProcessorRebalancerTimerCallback@@YAXPEAU_KTIMER2@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KiIdealProcessorRebalancerTimerCallback(struct _KTIMER2 *a1, void *a2)
{
  char v2; // bl

  v2 = 0;
  KxAcquireSpinLock(&qword_140E17128);
  byte_140E17131 |= 1u;
  if ( !byte_140E17130 )
  {
    byte_140E17130 = 1;
    v2 = 1;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140E17128);
  if ( v2 )
  {
    ExQueueWorkItem(&stru_140E17108, (WORK_QUEUE_TYPE)48);
  }
}
