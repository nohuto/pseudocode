/*
 * XREFs of MiReleaseNonPagedResourcesNotExposed
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 *     MiFreeLargePageCharges
 *     MiFreeSmallPageFromMdl
 *     MiObtainMdlCharges
 *     MiReturnMdlCharges
 *     MmRemovePhysicalMemory
 * Callees:
 *     MiReturnCommit
 *     MiReturnResident
 */

unsigned __int64 __fastcall MiReleaseNonPagedResourcesNotExposed(__int64 a1, unsigned __int64 a2)
{
  MiReturnCommit(a1, a2, 16);
  return MiReturnResident(a1, a2);
}
