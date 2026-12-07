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
 *     sub_14050D740
 *     ViZwCheckApcRequirement
 * Callees:
 *     KeAreInterruptsEnabled
 */

BOOLEAN KeAreAllApcsDisabled(void)
{
  return KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql();
}
