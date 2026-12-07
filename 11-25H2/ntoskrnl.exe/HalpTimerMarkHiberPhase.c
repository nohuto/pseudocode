/*
 * XREFs of HalpTimerMarkHiberPhase
 * Callers:
 *     HaliLocateHiberRanges
 * Callees:
 *     PoSetHiberRange
 */

void __fastcall HalpTimerMarkHiberPhase(__int64 a1)
{
  if ( !a1 )
  {
    if ( HalpTimerReferencePage )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpTimerReferencePage, 0x1000uLL, 'clah');
    }
  }
}
