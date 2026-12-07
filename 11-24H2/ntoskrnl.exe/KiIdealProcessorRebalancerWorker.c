/*
 * XREFs of ?KiIdealProcessorRebalancerWorker@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall KiIdealProcessorRebalancerWorker(void *a1)
{
  KIRQL v1; // al
  char v2; // bl

  while ( 1 )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_140E17128);
    v2 = byte_140E17131;
    byte_140E17131 = 0;
    if ( !v2 )
    {
      break;
    }
    KeReleaseSpinLock(&qword_140E17128, v1);
    if ( (v2 & 1) != 0 )
    {
      KiUpdateProcessConcurrencyCounts();
    }
  }
  byte_140E17130 = 0;
  KeReleaseSpinLock(&qword_140E17128, v1);
}
