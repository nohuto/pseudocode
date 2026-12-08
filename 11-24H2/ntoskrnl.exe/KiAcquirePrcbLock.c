/*
 * XREFs of KiAcquirePrcbLock
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall KiAcquirePrcbLock(struct _KPRCB *a1)
{
  unsigned int v2; // edi

  v2 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
  {
    do
    {
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a1->PrcbLock );
  }
}
