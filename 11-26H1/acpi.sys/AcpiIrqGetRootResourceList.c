/*
 * XREFs of AcpiIrqGetRootResourceList
 * Callers:
 *     ProcessorpReserveUnownedRanges
 * Callees:
 *     <none>
 */

__int64 AcpiIrqGetRootResourceList()
{
  return *(_QWORD *)(RootDeviceExtension + 672);
}
