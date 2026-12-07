/*
 * XREFs of ZwMapViewOfSection
 * Callers:
 *     AvrfMiniLoadDll
 *     CsrpConnectToServer
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpIsCurrentPatchLatest
 *     LdrpMapAndSnapDependency
 *     LdrpMapResourceFile
 *     LdrpMinimalMapModule
 *     LdrpResMapFile
 *     LdrVerifyImageMatchesChecksumEx
 *     PssNtWalkSnapshot
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     PsspCaptureHandleTrace
 *     PsspCaptureIptTrace
 *     PsspCaptureThreadInformation
 *     PsspCaptureVaSpaceInformation2
 *     PsspWalkInfoClass_PSS_WALK_AUXILIARY_PAGES
 *     PsspWalkInfoClass_PSS_WALK_HANDLES
 *     PsspWalkInfoClass_PSS_WALK_THREADS
 *     RtlComputeImportTableHash
 *     RtlCreateProcessReflection
 *     RtlCreateQueryDebugBuffer
 *     RtlHeapTrkInitialize
 *     RtlOpenCrossProcessEmulatorWorkConnection
 *     RtlpChangeQueryDebugBufferTarget
 *     RtlpExtendedHeapInformationWorkerCallback
 *     RtlpExtendedHeapInformationWorkerThread
 *     RtlpFcMapSingleBuffer
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpHeapTrkLeakCallback
 *     RtlpHpRemoteStackSerializeWriter
 *     RtlpHpStackTraceSerializeRemote
 *     RtlpHpTagQueryHeapsRemote
 *     RtlpOpenAndMapCustomCultureFile
 *     RtlpQueryExtendedHeapInformation
 *     RtlReportExceptionHelper
 *     WerpCreateCrashDataSection
 * Callees:
 *     <none>
 */

NTSTATUS ZwMapViewOfSection(
        HANDLE SectionHandle,
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        SIZE_T CommitSize,
        PLARGE_INTEGER SectionOffset,
        PSIZE_T ViewSize,
        SECTION_INHERIT InheritDisposition,
        ULONG AllocationType,
        ULONG PageProtection)
{
  NTSTATUS result; // eax

  result = 40;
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
