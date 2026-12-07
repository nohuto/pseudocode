/*
 * XREFs of KeQueryActiveGroupCount
 * Callers:
 *     EtwpProcessorRundown
 *     ExpNodeInitialize
 *     ExpQuerySystemInformation
 *     IopConnectInterrupt
 *     NtPowerInformation
 *     NtSetInformationCpuPartition
 *     NtSetInformationJobObject
 *     NtSetInformationThread
 *     PsCreateSystemThreadEx
 *     PspAllocateProcess
 * Callees:
 *     <none>
 */

USHORT KeQueryActiveGroupCount(void)
{
  return KiActiveGroups;
}
