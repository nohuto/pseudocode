/*
 * XREFs of ZwMapViewOfSection
 * Callers:
 *     ApiSetpLoadSchemaImage
 *     AslpFileLargeMapCreate
 *     CMFReadCompressedSegment
 *     CMFSystemThreadRoutine
 *     CmpSetSystemBiosInformation
 *     CmpSetVideoBiosInformation
 *     CmSiMapViewOfSection
 *     DifZwMapViewOfSectionWrapper
 *     EmpMapPhysicalAddress
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 *     IopIsNotNativeDriverImage
 *     PiInitializeDDB
 *     RtlFileMapMapView
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwMapViewOfSection(
        HANDLE SectionHandle,
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        SIZE_T CommitSize,
        PLARGE_INTEGER SectionOffset,
        PSIZE_T ViewSize,
        SECTION_INHERIT InheritDisposition,
        ULONG AllocationType,
        ULONG Win32Protect)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
