/*
 * XREFs of ZwUnmapViewOfSection
 * Callers:
 *     ApiSetLoadSchemaEx
 *     AslpFilePartialViewFree
 *     CMFReadCompressedSegment
 *     CMFSystemThreadRoutine
 *     CmpSetSystemBiosInformation
 *     CmpSetVideoBiosInformation
 *     CmSiUnmapViewOfSection
 *     EmpCacheBiosDate
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 *     IopIsNotNativeDriverImage
 *     PiInitializeDDB
 *     PiReleaseDDB
 *     RtlFileMapFree
 *     RtlFileMapMapView
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwUnmapViewOfSection(HANDLE ProcessHandle, PVOID BaseAddress)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
