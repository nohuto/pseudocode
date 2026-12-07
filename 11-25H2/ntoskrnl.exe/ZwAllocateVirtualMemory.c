/*
 * XREFs of ZwAllocateVirtualMemory
 * Callers:
 *     DbgkUserReportWorkRoutine
 *     DifZwAllocateVirtualMemoryWrapper
 *     EtwpFindUserBufferSpace
 *     ExRaiseHardError
 *     MiCheckForUserStackOverflow
 *     MiCheckShadowStackOverflow
 *     PspReserveAndCommitUserShadowStack
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspSetupReservedUserMappings
 *     PspSetupUserProcessAddressSpace
 *     PspWow64ThunkProcessParameters
 *     RtlCreateUserStack
 *     RtlpCreateHeap
 *     RtlpExtendHeap
 *     RtlpFindAndCommitPages
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpHpFixedHeapCommitRoutine
 *     RtlpInitializeHeapSegment
 *     RtlpStdExtendLowerWatermark
 *     RtlpStdExtendUpperWatermark
 *     RtlpWow64CreateUserStack
 *     SepAdtCopyToLsaSharedMemory
 *     VmCreateMemoryProcess
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwAllocateVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        PSIZE_T RegionSize,
        ULONG AllocationType,
        ULONG Protect)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
