/*
 * XREFs of KeSuspendDynamicTracing
 * Callers:
 *     PopInvokeSystemStateHandler
 * Callees:
 *     <none>
 */

void KeSuspendDynamicTracing()
{
  _InterlockedOr(&KiDynamicTraceMask, 4u);
}
