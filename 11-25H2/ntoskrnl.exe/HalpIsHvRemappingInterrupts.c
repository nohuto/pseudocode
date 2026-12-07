/*
 * XREFs of HalpIsHvRemappingInterrupts
 * Callers:
 *     HalpInitializeInterruptsBspLate
 * Callees:
 *     <none>
 */

bool HalpIsHvRemappingInterrupts()
{
  return qword_140FC2048 != 0;
}
