/*
 * XREFs of KeQueryHighestNodeNumber
 * Callers:
 *     EtwpProcessorRundown
 *     ExpQueryNumaProcessorMap
 *     IoGetDeviceNumaNode
 * Callees:
 *     <none>
 */

USHORT KeQueryHighestNodeNumber(void)
{
  return KeNumberNodes - 1;
}
