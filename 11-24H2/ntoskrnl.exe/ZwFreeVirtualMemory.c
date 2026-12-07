/*
 * XREFs of ZwFreeVirtualMemory
 * Callers:
 *     DbgkUserReportWorkRoutine
 *     DifZwFreeVirtualMemoryWrapper
 *     EtwpFreeUserBufferSpace
 *     ExRaiseHardError
 *     PspDeleteUserStack
 *     PspExitThread
 *     PspSetupUserStack
 *     RtlCreateUserStack
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpExtendHeap
 *     RtlpFreeHeap
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpWow64CreateUserStack
 *     SepAdtCopyToLsaSharedMemory
 *     SepRmDispatchDataToLsa
 *     sub_1409B7310
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwFreeVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG FreeType)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
