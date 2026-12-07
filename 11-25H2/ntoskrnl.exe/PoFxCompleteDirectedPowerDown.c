/*
 * XREFs of PoFxCompleteDirectedPowerDown
 * Callers:
 *     <none>
 * Callees:
 *     PopFxDerefAndCompleteDirectedPowerTransition
 */

void PoFxCompleteDirectedPowerDown(POHANDLE Handle)
{
  PopFxDerefAndCompleteDirectedPowerTransition((ULONG_PTR)Handle, 1u);
}
