/*
 * XREFs of HalAllProcessorsStarted
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     HalpInitSystemHelper
 */

bool HalAllProcessorsStarted()
{
  return (int)HalpInitSystemHelper(0x15u, 22, 0LL) >= 0;
}
