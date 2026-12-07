/*
 * XREFs of PsQueryThreadTerminationPort
 * Callers:
 *     sub_1406A2590
 * Callees:
 *     <none>
 */

void **PsQueryThreadTerminationPort()
{
  return &KeGetCurrentPrcb()->CurrentThread[1].InitialStack;
}
