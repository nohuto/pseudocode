/*
 * XREFs of RtlRaiseStatus
 * Callers:
 *     _purecall
 *     AlpcpSignal
 *     BuildQueryDirectoryIrp
 *     CcAsyncCopyRead
 *     CcCopyReadEx
 *     CcCopyToCacheHelper
 *     CcGetVacbMiss
 *     CcInitializeCacheMapInternal
 *     CcMapAndCopyFromCache
 *     CcMapAndCopyInToCache
 *     CcMapAndRead
 *     CcMdlRead
 *     CcMdlWriteComplete2
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcSetFileSizesEx
 *     CcZeroData
 *     CcZeroDataInCache
 *     CcZeroDataOnDisk
 *     CmpInitCallbacks
 *     DifExRaiseStatusWrapper
 *     EtwpInitializeLastBranchTracing
 *     EtwpInitializeStackLookasideList
 *     ExAllocateHeapPool
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExAllocatePoolMm
 *     ExpWorkerFactoryInitialization
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlAddEntry
 *     FsRtlAllocatePool
 *     FsRtlAllocatePoolWithQuota
 *     FsRtlAllocatePoolWithQuotaTag
 *     FsRtlAllocatePoolWithTag
 *     FsRtlInitializeBaseMcbEx
 *     FsRtlInitializeLargeMcb
 *     FsRtlpPostStackOverflow
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlPrivateLock
 *     HalpDmaAllocateReservedMappingArray
 *     InitializeSListHead
 *     IoCreateStreamFileObjectEx2
 *     IopAllocateAndPopulateWriteIrp
 *     IopCreateFile
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopSetFileObjectIosbRange
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeSuspendThreadOld
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiInitializeUserApc
 *     KiWaitForAllObjects
 *     MiAllocatePool
 *     MiInitializeDecayPfns
 *     MiInitNucleus
 *     MiMapLockedPagesInUserSpace
 *     MiProbeAndLockPages
 *     MiZeroPageCalibrate
 *     MmProbeAndLockPages
 *     MmProbeAndLockSelectedPages
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryMultipleValueKey
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetUuidSeed
 *     ObpInitStackAndObjectTables
 *     PopEndMirroring
 *     PsChargePoolQuota
 *     RtlAreNamesEqual
 *     RtlDispatchException
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlpLookupPrimaryFunctionEntry
 *     RtlpUnwindOpSlots
 *     RtlpUnwindPrologue
 *     RtlpxVirtualUnwind
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlRunOnceExecuteOnce
 *     RtlUnwindEx
 *     VerifierExAllocatePool
 *     VerifierExAllocatePool2
 *     VerifierExAllocatePool3
 *     VerifierExAllocatePoolWithQuota
 *     VerifierExAllocatePoolWithQuotaTag
 *     VerifierExAllocatePoolWithTag
 *     VerifierExAllocatePoolWithTagPriority
 *     VerifierMmMapLockedPagesSpecifyCache
 *     VfHandlePoolAlloc
 *     ViRlrsMmProbeAndLockProcessPages_Entry
 *     WheapInitializeEventing
 * Callees:
 *     memset_0
 *     RtlRaiseNoncontinuableException
 *     RtlRaiseStatus
 */

void __noreturn RtlRaiseStatus(NTSTATUS Status)
{
  char v2; // bl
  NTSTATUS v3; // eax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-578h] BYREF
  _CONTEXT ContextRecord; // [rsp+C0h] [rbp-4D8h] BYREF

  memset_0(&ExceptionRecord.NumberParameters + 1, 0, 0x7CuLL);
  ExceptionRecord.ExceptionRecord = 0LL;
  ExceptionRecord.NumberParameters = 0;
  ExceptionRecord.ExceptionAddress = (void *)-1LL;
  ExceptionRecord.ExceptionCode = Status;
  v2 = 1;
  ExceptionRecord.ExceptionFlags = 129;
  do
  {
    RtlRaiseNoncontinuableException(&ExceptionRecord, &ContextRecord);
    --v2;
  }
  while ( !v2 );
  RtlRaiseStatus(v3);
}
