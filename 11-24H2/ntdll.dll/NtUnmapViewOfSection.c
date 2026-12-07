/*
 * XREFs of NtUnmapViewOfSection
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrFlushAlternateResourceModules
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpIsCurrentPatchLatest
 *     LdrpMapResourceFile
 *     LdrpMinimalMapModule
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpSnapModule
 *     LdrpSpecialCacheTypeHandle
 *     LdrpUnmapModule
 *     LdrResRelease
 *     LdrUnloadAlternateResourceModuleEx
 *     LdrVerifyImageMatchesChecksumEx
 *     PssNtFreeWalkMarker
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     PsspCaptureHandleTrace
 *     PsspCaptureIptTrace
 *     PsspCaptureThreadInformation
 *     PsspCaptureVaSpaceInformation2
 *     RtlComputeImportTableHash
 *     RtlCreateProcessReflection
 *     RtlCreateQueryDebugBuffer
 *     RtlDestroyQueryDebugBuffer
 *     RtlGetLocaleFileMappingAddress
 *     RtlHeapTrkInitialize
 *     RtlOpenCrossProcessEmulatorWorkConnection
 *     RtlpChangeQueryDebugBufferTarget
 *     RtlpExtendedHeapInformationWorkerCallback
 *     RtlpExtendedHeapInformationWorkerThread
 *     RtlpFcUpdateLocalConfiguration
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpGetCustomCultureData
 *     RtlpHpRemoteStackSerializeWriter
 *     RtlpHpStackTraceSerializeRemote
 *     RtlpHpTagQueryHeapsRemote
 *     RtlpLoadNlsData
 *     RtlpQueryExtendedHeapInformation
 *     RtlpQueryProcessDebugInformationRemote
 *     RtlpSetProcessDebugInformationRemote
 *     RtlReportExceptionEx
 *     RtlReportExceptionHelper
 *     WerpCreateCrashDataSection
 * Callees:
 *     <none>
 */

NTSTATUS NtUnmapViewOfSection(HANDLE ProcessHandle, PVOID BaseAddress)
{
  NTSTATUS result; // eax

  result = 42;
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
