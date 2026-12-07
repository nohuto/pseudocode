/*
 * XREFs of KxSetTimeStampBusy
 * Callers:
 *     KeFlushTb
 *     KeInvalidateAllCaches
 *     KiFlushAddressSpaceTb
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

char __fastcall KxSetTimeStampBusy(int *a1)
{
  unsigned int v2; // ebx
  int v3; // ecx
  int v4; // esi
  int v5; // eax

  v2 = 0;
  _m_prefetchw(a1);
  v3 = *a1;
  v4 = v3;
  while ( (v3 & 1) != 0 || _interlockedbittestandset(a1, 0) )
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
    v3 = *a1;
    v5 = *a1 - v4;
    if ( v5 >= 3 || v5 >= 2 && (v4 & 1) == 0 )
    {
      return 0;
    }
  }
  return 1;
}
