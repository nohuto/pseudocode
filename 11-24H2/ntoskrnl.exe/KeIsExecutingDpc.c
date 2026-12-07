/*
 * XREFs of KeIsExecutingDpc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL KeIsExecutingDpc(void)
{
  return KeGetPcr()->Prcb.DpcRequestSummary & 0x10001;
}
