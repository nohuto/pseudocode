/*
 * XREFs of PciPowerStateCallback @ 0x140079340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPowerStateCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  if ( Argument1 == (PVOID)3 )
    PciSystemPowerStateTransitionActive = Argument2 == 0LL;
}
