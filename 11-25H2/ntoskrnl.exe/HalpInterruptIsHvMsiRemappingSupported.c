/*
 * XREFs of HalpInterruptIsHvMsiRemappingSupported
 * Callers:
 *     HalpInterruptUnmap
 * Callees:
 *     <none>
 */

bool HalpInterruptIsHvMsiRemappingSupported()
{
  return qword_140FC2048 != 0;
}
