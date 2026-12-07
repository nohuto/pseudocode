/*
 * XREFs of PopDirectedDripsDiagPnpActionQueueAccountingUpdate
 * Callers:
 *     PopDirectedDripsHandleResiliencyNotification
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe
 */

void __fastcall PopDirectedDripsDiagPnpActionQueueAccountingUpdate(__int64 a1, char a2)
{
  __int64 v3; // rcx
  KIRQL v4; // di

  v4 = KeAcquireSpinLockRaiseToDpc(&qword_140F074F0);
  if ( byte_140F07570 != a2 )
  {
    PopDirectedDripsDiagPnpActionQueueAccountingUpdateUnsafe(v3, a2);
  }
  KeReleaseSpinLock(&qword_140F074F0, v4);
}
