/*
 * XREFs of MiLockCloneBlockAtDpc
 * Callers:
 *     MiDecommitSharedPageTail
 *     MiDecrementCloneBlock
 *     MiReferenceCloneProto
 *     MiWriteSharedDemandZeroPte
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall MiLockCloneBlockAtDpc(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0x3FuLL) )
  {
    do
    {
      if ( (++v1 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v1);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 16) < 0 || _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0x3FuLL) );
  }
}
