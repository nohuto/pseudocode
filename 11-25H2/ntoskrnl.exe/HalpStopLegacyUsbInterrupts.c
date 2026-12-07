/*
 * XREFs of HalpStopLegacyUsbInterrupts
 * Callers:
 *     <none>
 * Callees:
 *     HalpStopLegacyUsbInterruptsInternal
 */

char __fastcall HalpStopLegacyUsbInterrupts(int a1)
{
  char result; // al

  if ( a1 < 5 )
  {
    return HalpStopLegacyUsbInterruptsInternal(a1);
  }
  return result;
}
