/*
 * XREFs of RtlDumpResource
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrint
 */

ULONG RtlDumpResource(PRTL_RESOURCE Resource)
{
  DbgPrint("Resource @ %p\n", Resource);
  DbgPrint(" NumberOfWaitingShared = %lx\n", Resource->NumberOfWaitingShared);
  DbgPrint(" NumberOfWaitingExclusive = %lx\n", Resource->NumberOfWaitingExclusive);
  return DbgPrint(" NumberOfActive = %lx\n", Resource->NumberOfActive);
}
