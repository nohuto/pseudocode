/*
 * XREFs of ZwQueryVirtualMemory
 * Callers:
 *     LdrIsEnclaveAddress
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpCaptureCriticalThunks
 *     LdrpCheckPagesForTampering
 *     LdrpGetImageSize
 *     LdrpGetModuleInfoFromVirtualMemory
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpIsExecutableRelocatedImage
 *     LdrpMapDllWithSectionHandle
 *     LdrpProtectAndRelocateImage
 *     LdrpResGetMappingSize
 *     LdrpResValdiateMappedAddress
 *     LdrpTouchThreadStack
 *     PsspCaptureAuxiliaryPages
 *     PsspQueryVmBulkMode
 *     RtlDebugCreateHeap
 *     RtlFlushSecureMemoryCache
 *     RtlGetNonVolatileToken
 *     RtlpCreateHeap
 *     RtlpGetTargetRvaFlag
 *     RtlpHpHeapProtect
 *     RtlpHpLargeAllocationProtect
 *     RtlpHpSegProtect
 *     RtlpInsertOrRemoveScpCfgFunctionTable
 *     RtlpIsHeapAccessibleInClone
 *     RtlpProtectHeap
 *     RtlpScanProcessVirtualMemory
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpUnsuppressForwardReferencingCallTarget
 *     RtlpWalkFrameChain
 *     RtlpxLookupFunctionTable
 *     RtlResetStackOverflow
 * Callees:
 *     <none>
 */

NTSTATUS ZwQueryVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        MEMORY_INFORMATION_CLASS MemoryInformationClass,
        PVOID MemoryInformation,
        SIZE_T MemoryInformationLength,
        PSIZE_T ReturnLength)
{
  NTSTATUS result; // eax

  result = 35;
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
