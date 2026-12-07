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
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_140E17228);
    v2 = byte_140E17231;
    byte_140E17231 = 0;
    if ( !v2 )
    {
      break;
    }
    KeReleaseSpinLock(&qword_140E17228, v1);
    if ( (v2 & 1) != 0 )
    {
      KiUpdateProcessConcurrencyCounts();
    }
  }
  byte_140E17230 = 0;
  KeReleaseSpinLock(&qword_140E17228, v1);
}
