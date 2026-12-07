/*
 * XREFs of MmMapViewInSessionSpace
 * Callers:
 *     CmFcpMapSection
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageSamplerSetBloomFilter
 *     ExInitializeLeapSecondData
 *     LdrpMapResourceFile
 *     MiInitializeApiSets
 *     NtCreateIoRing
 *     NtMapCMFModule
 *     PspApiSetCopyToSystemSpace
 *     PspSiloInitializeUserSharedData
 *     SLUpdateLicenseDataInternal
 * Callees:
 *     MiMapViewInSystemSpace
 */

NTSTATUS __stdcall MmMapViewInSessionSpace(PVOID Section, PVOID *MappedBase, PSIZE_T ViewSize)
{
  unsigned __int64 v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  return MiMapViewInSystemSpace((__int64)Section, MappedBase, ViewSize, &v4, 0LL, 0LL);
}
