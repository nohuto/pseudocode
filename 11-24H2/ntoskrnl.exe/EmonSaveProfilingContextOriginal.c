/*
 * XREFs of EmonSaveProfilingContextOriginal
 * Callers:
 *     <none>
 * Callees:
 *     EmonSaveProfilingContextInternalOriginal
 */

void EmonSaveProfilingContextOriginal()
{
  unsigned int Number; // ebx

  Number = KeGetPcr()->Prcb.Number;
  EmonSaveProfilingContextInternalOriginal(0, Number);
  EmonSaveProfilingContextInternalOriginal(1, Number);
}
