/*
 * XREFs of KeKvaShadowingActive
 * Callers:
 *     KeQueryKvaShadowInformation
 *     KeQuerySpeculationControlInformation
 *     PsCreateMinimalProcess
 *     PspDisablePrimaryTokenExchange
 *     sub_14051BCF8
 *     sub_140C1E3A4
 * Callees:
 *     <none>
 */

__int64 KeKvaShadowingActive()
{
  return (unsigned int)KiKvaShadowMode;
}
