/*
 * XREFs of DbgPrintEx
 * Callers:
 *     AlpcpCleanupProcessViews
 *     AnFwDisplayBackgroundUpdate
 *     AnFwpBackgroundUpdateTimer
 *     BgpFwLibraryInitialize
 *     BgpRasPrintGlyph
 *     BgpTxtDisplayCharacter
 *     CcAcquireByteRangeForWrite
 *     CcAsyncLazywriteWorkerMulti
 *     CcCanIWrite
 *     CcCheckContainerWaitForRestore
 *     CcCompleteAsyncWriteBehind
 *     CcContainerRestoreCallBack
 *     CcCreatePartition
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcExitPartition
 *     CcFlushCachePriv
 *     CcInitializeNumaNode
 *     CcInitializeNumaNodeForVolume
 *     CcInitializePartition
 *     CcInitializePrivateVolumeCacheMap
 *     CcInitPerVolumeParameters
 *     CcInsertPrivateVolumeCacheMap
 *     CcReapPrivateVolumeCachemap
 *     CcRegisterForContainerRestore
 *     CcRegistryChangeCallback
 *     CcSetupWatchForRegistryChanges
 *     CcUpdateDynamicRegistrySettings
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncPreProcess
 *     CcWriteBehindInternal
 *     DbgkCaptureLiveKernelDump
 *     DbgkpWerCaptureLiveFullDump
 *     DbgkpWerCaptureLiveTriageDump
 *     DbgkpWerCleanupContext
 *     DbgkpWerDeferredWriteRoutine
 *     DbgkpWerInitializeDeferredLiveDump
 *     DbgkpWerInvokeCallbacks
 *     DbgkpWerProcessPolicyResult
 *     DbgkpWerStartDeferredLiveDump
 *     DbgkpWerUpdateTriageDumpHeader
 *     DbgkpWerWriteTriageDump
 *     DbgkWerAddSecondaryData
 *     DbgkWerCaptureLiveKernelDump2
 *     EtwWmitraceWorker
 *     ExHandleLogBadReference
 *     ExpCheckForLookasideList
 *     ExpCheckForResource
 *     ExpDebuggerWorker
 *     ExpKdPullRemoteFileForUser
 *     ExpSetPendingUILanguage
 *     ExpWaitForFastResource
 *     ExpWaitForResource
 *     ExpWorkerThread
 *     HaliSetWakeAlarm
 *     HalpExtInitExtensions
 *     HalpInterruptSpuriousService
 *     HalpInterruptStubService
 *     IopInitializeBuiltinDriver
 *     IoRetryAsMiniDump
 *     KdpCreateFileCallback
 *     KdpPullRemoteFile
 *     KdpWriteFileCallback
 *     KeBugCheck2
 *     KiAddTriageDumpDataBlock
 *     KiAttemptBugcheckRecovery
 *     KiCheckRangeOverlap
 *     KiDeduplicateTriageDumpDataArrays
 *     KiInitializeMTRR
 *     KiPassiveIsrWatchdog
 *     LdrLoadAlternateResourceModuleEx
 *     LkmdTelCreateReport
 *     LkmdTelpWriteDumpFile
 *     LkmdTelSubmitReport
 *     LogFwReport
 *     MiCaptureImageExceptionValues
 *     MiCreateSectionForDriver
 *     MiNoPagesLastChance
 *     ObCreateObjectTypeEx
 *     ObpPushRefDerefInfo
 *     PipResetDevice
 *     PipResetMatchingFilteredDevices
 *     PopBatteryApplyCompositeState
 *     PopBatteryEstimatesSpoiled
 *     PopBatteryInitialize
 *     PopBatteryQueryStatus
 *     PopBatteryUpdateCompositeInformation
 *     PopBatteryWorker
 *     PopEstimateChargeTime
 *     PopPepRegisterDevice
 *     PopPepUnregisterDevice
 *     PopPowerButtonWorkCallback
 *     PopPublishPowerButtonState
 *     PopQueryPowerButtonBugcheckEnabled
 *     PopQueryPowerButtonConfiguration
 *     PopSpoilBatteryEstimate
 *     PsDispatchIumService
 *     PspCatchCriticalBreak
 *     RtlAssert
 *     VfDeadlockReleaseResource
 *     VfPnpDumpIrpStack
 *     VfTriageSystem
 *     ViDeadlockCheckStackLimits
 *     ViDeadlockPreprocessOptions
 *     ViFindTriageRule
 *     ViHalPreprocessOptions
 *     ViMakeVerifierSettings
 *     ViTriageSameDriversFromDump
 *     ViValidateTriageRules
 * Callees:
 *     vDbgPrintExWithPrefixInternalHelper
 */

ULONG DbgPrintEx(ULONG ComponentId, ULONG Level, PCSTR Format, ...)
{
  unsigned int v3; // ebx
  char v4; // cf
  ULONG result; // eax
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, Format);
  v3 = 128;
  v4 = 1;
  do
  {
    result = vDbgPrintExWithPrefixInternalHelper(&File, ComponentId, Level, (char *)Format, va, 1, v3, v4);
    if ( result != -2147483643 )
    {
      break;
    }
    if ( v3 >= 0x200 )
    {
      break;
    }
    v3 += 128;
    v4 = v3 < 0x200;
  }
  while ( v3 <= 0x200 );
  return result;
}
