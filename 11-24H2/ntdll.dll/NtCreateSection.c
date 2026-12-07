/*
 * XREFs of NtCreateSection
 * Callers:
 *     AvrfMiniLoadDll
 *     CsrpConnectToServer
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpMapDllNtFileName
 *     LdrpMapResourceFile
 *     LdrpResMapFile
 *     LdrVerifyImageMatchesChecksumEx
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     PsspCaptureHandleTrace
 *     PsspCaptureIptTrace
 *     PsspCaptureThreadInformation
 *     PsspCaptureVaSpaceInformation2
 *     RtlComputeImportTableHash
 *     RtlCreateProcessReflection
 *     RtlCreateQueryDebugBuffer
 *     RtlGetImageFileMachines
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpHpStackTraceSerializeRemote
 *     RtlpHpTagQueryHeapsRemote
 *     RtlpOpenAndMapCustomCultureFile
 *     RtlpQueryExtendedHeapInformation
 *     RtlReportExceptionHelper
 *     WerpCreateCrashDataSection
 * Callees:
 *     <none>
 */

NTSTATUS NtCreateSection(
        PHANDLE SectionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PLARGE_INTEGER MaximumSize,
        ULONG SectionPageProtection,
        ULONG AllocationAttributes,
        HANDLE FileHandle)
{
  NTSTATUS result; // eax

  result = 74;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
