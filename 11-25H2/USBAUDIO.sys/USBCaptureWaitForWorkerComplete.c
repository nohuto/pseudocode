/*
 * XREFs of USBCaptureWaitForWorkerComplete
 * Callers:
 *     USBCaptureClosePin
 *     USBCaptureResetWorker
 *     USBCaptureStateChangePin
 * Callees:
 *     <none>
 */

void __fastcall USBCaptureWaitForWorkerComplete(__int64 a1, _BYTE *a2, _KEVENT *a3)
{
  KSPIN_LOCK *v3; // rdi
  KIRQL v6; // al
  KIRQL v7; // si

  v3 = (KSPIN_LOCK *)(a1 + 112);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
  v7 = v6;
  if ( *a2 )
  {
    KeResetEvent(a3);
    KeReleaseSpinLock(v3, v7);
    KeWaitForSingleObject(a3, Executive, 0, 0, 0LL);
  }
  else
  {
    KeReleaseSpinLock(v3, v6);
  }
}
