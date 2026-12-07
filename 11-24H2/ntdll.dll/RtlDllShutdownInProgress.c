/*
 * XREFs of RtlDllShutdownInProgress
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlDllShutdownInProgress(void)
{
  return byte_1801D7928 != 0;
}
