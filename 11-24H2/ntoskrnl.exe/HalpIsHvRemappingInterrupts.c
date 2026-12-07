/*
 * XREFs of HalpIsHvRemappingInterrupts
 * Callers:
 *     HalpInitializeInterruptsBspLate
 * Callees:
 *     <none>
 */

bool HalpIsHvRemappingInterrupts()
{
  return qword_140FC1FE8 != 0;
}
