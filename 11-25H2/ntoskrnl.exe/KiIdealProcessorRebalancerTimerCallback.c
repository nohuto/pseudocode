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
  KxAcquireSpinLock(&qword_140E17228);
  byte_140E17231 |= 1u;
  if ( !byte_140E17230 )
  {
    byte_140E17230 = 1;
    v2 = 1;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140E17228);
  if ( v2 )
  {
    ExQueueWorkItem(&stru_140E17208, (WORK_QUEUE_TYPE)48);
  }
}
