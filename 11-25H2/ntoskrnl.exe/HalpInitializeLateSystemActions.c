/*
 * XREFs of HalpInitializeLateSystemActions
 * Callers:
 *     HalpDispatchPnp
 * Callees:
 *     HalpInitSystemHelper
 */

__int64 HalpInitializeLateSystemActions()
{
  return HalpInitSystemHelper(0x1Fu, 33, 0LL);
}
