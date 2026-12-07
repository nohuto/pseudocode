/*
 * XREFs of KiWaitForContextSwap
 * Callers:
 *     KeDeleteThread
 *     KiOutSwapKernelStacks
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

char __fastcall KiWaitForContextSwap(__int64 a1)
{
  char result; // al
  unsigned int v3; // ebx

  result = *(_BYTE *)(a1 + 113);
  v3 = 0;
  while ( result )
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
    result = *(_BYTE *)(a1 + 113);
  }
  return result;
}
