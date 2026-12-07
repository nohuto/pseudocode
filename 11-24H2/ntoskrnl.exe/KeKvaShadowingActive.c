/*
 * XREFs of KeKvaShadowingActive
 * Callers:
 *     KeQueryKvaShadowInformation
 *     KeQuerySpeculationControlInformation
 *     PsCreateMinimalProcess
 *     PspDisablePrimaryTokenExchange
 *     sub_14051DD38
 *     sub_140C223A4
 * Callees:
 *     <none>
 */

__int64 KeKvaShadowingActive()
{
  return (unsigned int)KiKvaShadowMode;
}
