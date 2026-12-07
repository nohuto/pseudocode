/*
 * XREFs of MmReleaseLoadLock
 * Callers:
 *     MiBuildImportsForBootDrivers
 *     MiFlushDeferredRetpolineImageLoadEvents
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiInitializeLoadedModuleList
 *     MiLoadHotPatch
 *     MiLogHotPatchRundown
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMarkRetpolineBits
 *     MiObtainSectionForDriver
 *     MiProcessKernelCfgAddressTakenImports
 *     MiProtectDriverSectionPte
 *     MiQueryProcessActivePatches
 *     MiReloadBootLoadedDrivers
 *     MiShutdownSystem
 *     MiUnloadSystemImage
 *     MmInsertSecureImageActivePatch
 *     MmLoadSystemImageEx
 *     MmReapplyBootPatchImports
 *     MmRegisterHotPatches
 *     MmRemoveSecureImageActivePatch
 *     PipInitializeCoreDriversAndElam
 *     PipInitializeDriverDependentDLLs
 *     VfAddVerifierEntry
 *     VfDriverEnableDisableVerifier
 *     VfDriverEnableVerifierForAll
 *     VfDriverRemoveAllDifVerification
 *     ViAddVerifierSpecialThunks
 *     ViAddVerifierThunks
 *     ViDriverReApplyVerifierForAll
 * Callees:
 *     MiReleaseLoadLock
 */

__int64 __fastcall MmReleaseLoadLock(struct _KTHREAD *CurrentThread)
{
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  return MiReleaseLoadLock((__int64)CurrentThread, 1);
}
