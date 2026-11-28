/*
 * XREFs of GetLargePageMinimum @ 0x180114C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

SIZE_T __stdcall GetLargePageMinimum()
{
  return MEMORY[0x7FFE0244];
}
