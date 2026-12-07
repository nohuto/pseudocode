/*
 * XREFs of MiCompareTbFlushTimeStamp
 * Callers:
 *     MiDecrementAweMapCount
 *     MiDeleteVadAwePtes
 *     MiFlushTbAsNeeded
 *     MiReadyReservedView
 *     MiReservePtes
 *     MiWriteAwePtes
 *     MiZeroAndFlushAweLazyPtes
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

char __fastcall MiCompareTbFlushTimeStamp(int a1)
{
  unsigned int v3; // ebx
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  do
  {
    _InterlockedOr(v4, 0);
    if ( (unsigned int)(KiTbFlushTimeStamp - a1) > 2 || (a1 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - a1) >= 2 )
    {
      break;
    }
    if ( (KiTbFlushTimeStamp & 1) == 0 )
    {
      return 1;
    }
    v3 = 0;
    _InterlockedOr(v4, 0);
    while ( _bittest(&KiTbFlushTimeStamp, 0) )
    {
      if ( (++v3 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v3);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  while ( (a1 & 1) != 0 );
  return 0;
}
