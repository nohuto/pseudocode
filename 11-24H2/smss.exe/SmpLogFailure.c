/*
 * XREFs of SmpLogFailure
 * Callers:
 *     SmpAdoptJob
 *     SmpAllocateControlBlock
 *     SmpAsyncMemoryConfiguration
 *     SmpBuildFilesStringFromList
 *     SmpComputeDesiredPfSizeBasedOnHistory
 *     SmpConfigureSharedSessionData
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreateInitialSession
 *     SmpCreatePagefileOnVolume
 *     SmpCreatePagingFileDescriptor
 *     SmpCreatePagingFiles
 *     SmpCreateVolumeDescriptor
 *     SmpCreateVolumeDescriptors
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpDeletePagingFile
 *     SmpExecPgm
 *     SmpFinishPFROLogging
 *     SmpHandleConnectionRequest
 *     SmpInit
 *     SmpInitializeKnownDllsAsync
 *     SmpInitializeKnownDllsInternal
 *     SmpInitializeKnownDllsWorker
 *     SmpInitializeManagedPagefileSupport
 *     SmpLoadDataFromRegistry
 *     SmpLoadSubSystem
 *     SmpLogPFROError
 *     SmpOpenKnownDllsHandles
 *     SmpPagefileInitialize
 *     SmpParseSwapOrPageFileArguments
 *     SmpRecordCreatedPageFiles
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpSbCreateSession
 *     SmpSetCoreProcessIds
 *     SmpStartCsr
 *     SmpStartServerSilo
 *     SmpTranslateSystemPartitionInformation
 *     SmpWaitForSingleSubSys
 *     SmscMain
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystem
 *     SmscpLoadSubSystemsForMuSession
 *     wmain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpInternalLogFailure
 */

_OWORD *__fastcall SmpLogFailure(__int64 a1, int a2, int a3)
{
  _BYTE v7[224]; // [rsp+20h] [rbp-F8h] BYREF

  memset_0(v7, 0, sizeof(v7));
  return SmpInternalLogFailure(a1, a2, a3, (__int64)v7);
}
