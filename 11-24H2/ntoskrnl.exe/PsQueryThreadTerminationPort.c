/*
 * XREFs of PsQueryThreadTerminationPort
 * Callers:
 *     sub_1406A4B60
 * Callees:
 *     <none>
 */

void **PsQueryThreadTerminationPort()
{
  return &KeGetCurrentPrcb()->CurrentThread[1].InitialStack;
}
