/*
 * XREFs of EtwpCovSampTryAcquireBufferLock
 * Callers:
 *     EtwpCovSampCaptureFlushSampleBuffers
 *     EtwpCovSampSampleBufferReserve
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxTryToAcquireSpinLock
 */

__int64 __fastcall EtwpCovSampTryAcquireBufferLock(PKSPIN_LOCK SpinLock, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v5; // cl

  CurrentIrql = KeGetCurrentIrql();
  *a2 = CurrentIrql;
  if ( !CurrentIrql || CurrentIrql == 1 )
  {
    v5 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v5, 2);
    }
    goto LABEL_4;
  }
  if ( CurrentIrql == 2 )
  {
LABEL_4:
    KxAcquireSpinLock(SpinLock);
    return 1LL;
  }
  return (unsigned __int8)KxTryToAcquireSpinLock((volatile signed __int32 *)SpinLock);
}
