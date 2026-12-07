/*
 * XREFs of EmonSaveProfilingContextEnhanced
 * Callers:
 *     <none>
 * Callees:
 *     EmonSaveProfilingContextInternalEnhanced
 */

__int64 EmonSaveProfilingContextEnhanced()
{
  unsigned int Number; // ebx

  Number = KeGetPcr()->Prcb.Number;
  EmonSaveProfilingContextInternalEnhanced(0, Number);
  return EmonSaveProfilingContextInternalEnhanced(1, Number);
}
