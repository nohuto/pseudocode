/*
 * XREFs of HalpTimerPowerComponentIdleCallback
 * Callers:
 *     <none>
 * Callees:
 *     PoFxCompleteIdleCondition
 */

void __fastcall HalpTimerPowerComponentIdleCallback(__int64 a1, ULONG a2)
{
  PoFxCompleteIdleCondition(*(POHANDLE *)(*(_QWORD *)(a1 + 288) + 40LL), a2);
}
