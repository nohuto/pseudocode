/*
 * XREFs of KeAreAllApcsDisabled
 * Callers:
 *     CcGetDeviceGuid
 *     EtwpTraceImageUnloadApc
 *     ExpSetTimerObject2
 *     IopCopyCompleteReadIrp
 *     IopfCompleteRequest
 *     IopUnloadSafeCompletion
 *     MmFlushVirtualMemory
 *     NtSignalAndWaitForSingleObject
 *     ObpDereferenceNamedObject
 *     PerfLogImageUnload
 *     PsCallImageNotifyRoutines
 *     sub_14050B700
 *     ViZwCheckApcRequirement
 * Callees:
 *     KeAreInterruptsEnabled
 */

BOOLEAN KeAreAllApcsDisabled(void)
{
  return KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql();
}
