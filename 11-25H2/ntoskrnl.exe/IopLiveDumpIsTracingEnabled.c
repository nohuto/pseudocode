/*
 * XREFs of IopLiveDumpIsTracingEnabled
 * Callers:
 *     IoCaptureLiveDump
 *     IopLiveDumpAllocateExtraBuffers
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopLiveDumpCaptureDumpStart
 *     IopLiveDumpCorralProcessors
 *     IopLiveDumpEndMirroringCallback
 *     IopLiveDumpEstimateMemoryPages
 *     IopLiveDumpMarkImportantDumpData
 *     IopLiveDumpOpenVMMemoryPartition
 *     IopLiveDumpPolicyChangeWnfCallback
 *     IopLiveDumpRegisterWnfNotificationCallback
 *     IopLiveDumpStartMirroringCallback
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceBufferAllocation
 *     IopLiveDumpTraceBufferEstimation
 *     IopLiveDumpTraceCaptureGenerateIptSecondaryDataDuration
 *     IopLiveDumpTraceCaptureMemoryPages
 *     IopLiveDumpTraceCaptureProcessorContextDuration
 *     IopLiveDumpTraceCorralProcessorsDuration
 *     IopLiveDumpTraceDumpDisabledOnBoot
 *     IopLiveDumpTraceDumpFileWriteEnd
 *     IopLiveDumpTraceEstimatedAndAllocatedPageCount
 *     IopLiveDumpTraceEventGeneric
 *     IopLiveDumpTraceInterfaceEnd
 *     IopLiveDumpTraceInterfaceStart
 *     IopLiveDumpTraceMarkImportantDumpDataDuration
 *     IopLiveDumpTraceMarkRequiredDumpDataDuration
 *     IopLiveDumpTraceMmDuplicateMemoryFailure
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpTracePopulateBitmapForDumpDuration
 *     IopLiveDumpTraceRemovePagesCallbackFailure
 *     IopLiveDumpTraceUncorralProcessorsDuration
 *     IopLiveDumpUncorralProcessors
 * Callees:
 *     <none>
 */

bool IopLiveDumpIsTracingEnabled()
{
  return IopLiveDumpEtwRegHandle && IopLiveDumpEtwEnabled != 0;
}
