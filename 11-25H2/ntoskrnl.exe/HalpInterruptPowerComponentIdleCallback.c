/*
 * XREFs of HalpInterruptPowerComponentIdleCallback
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptPowerChange
 *     PoFxCompleteIdleCondition
 */

void __fastcall HalpInterruptPowerComponentIdleCallback(ULONG_PTR a1, ULONG a2)
{
  HalpInterruptPowerChange(a1, 0);
  PoFxCompleteIdleCondition(*(POHANDLE *)(a1 + 368), a2);
}
