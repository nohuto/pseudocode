/*
 * XREFs of KeSaveLegacyFloatingPointControlWord
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void KeSaveLegacyFloatingPointControlWord()
{
  __asm { fnclex }
}
