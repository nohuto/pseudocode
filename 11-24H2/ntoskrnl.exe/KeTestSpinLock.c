/*
 * XREFs of KeTestSpinLock
 * Callers:
 *     BvgaAcquireLock
 *     EtwpBugCheckMultiPartCallback
 *     EtwpLockUnlockBufferList
 *     HalpDmaMarkHiberAdapter
 *     KiDecodeMcaFault
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall KeTestSpinLock(PKSPIN_LOCK SpinLock)
{
  if ( !*SpinLock )
  {
    return 1;
  }
  _mm_pause();
  return 0;
}
