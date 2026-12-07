/*
 * XREFs of MmIsThisAnNtAsSystem
 * Callers:
 *     CcInitializeProcessor
 *     IopMountVolume
 *     IopQueryProcessorInitValues
 *     ObInitializeProcessor
 *     PsChangeQuantumTable
 * Callees:
 *     <none>
 */

BOOLEAN MmIsThisAnNtAsSystem(void)
{
  return dword_140FC621C;
}
