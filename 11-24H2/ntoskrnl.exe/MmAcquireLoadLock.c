/*
 * XREFs of MmAcquireLoadLock
 * Callers:
 *     MiFlushDeferredRetpolineImageLoadEvents
 *     MiLoadHotPatch
 *     MiLogHotPatchRundown
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMarkRetpolineBits
 *     MiObtainSectionForDriver
 *     MiQueryProcessActivePatches
 *     MiShutdownSystem
 *     MmInsertSecureImageActivePatch
 *     MmLoadSystemImageEx
 *     MmRemoveSecureImageActivePatch
 *     VfAddVerifierEntry
 *     VfDriverEnableDisableVerifier
 *     VfDriverEnableVerifierForAll
 *     ViDriverReApplyVerifierForAll
 * Callees:
 *     MiAcquireLoadLock
 */

struct _KTHREAD *MmAcquireLoadLock()
{
  return MiAcquireLoadLock(1);
}
