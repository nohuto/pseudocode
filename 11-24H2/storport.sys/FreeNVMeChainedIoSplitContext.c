/*
 * XREFs of FreeNVMeChainedIoSplitContext
 * Callers:
 *     GetNVMeChainedIoSplitContext
 *     NvmeCompleteSubmissionQueueRequests
 *     NvmeCompletionDpcRoutine
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessIoForResetRecovery
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeProcessPendingLowPriorityIo
 *     NvmeSplitIoParallel
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __fastcall FreeNVMeChainedIoSplitContext(__int64 a1, unsigned int a2, __int64 a3, _IRP *a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r10
  _LARGE_INTEGER ByteOffset; // r9
  PSLIST_ENTRY result; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx

  if ( a4 )
  {
    CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    CurrentStackLocation->Parameters.WMI.ProviderId = *(_QWORD *)(ByteOffset.QuadPart + 64);
    result = *(PSLIST_ENTRY *)(ByteOffset.QuadPart + 72);
    CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = (__int64)result;
  }
  if ( a3 )
  {
    v8 = 8LL * a2;
    do
    {
      v9 = *(_QWORD *)(a3 + 96);
      *(_QWORD *)(a3 + 88) = 0LL;
      *(_DWORD *)(a3 + 108) = 0;
      *(_DWORD *)(a3 + 104) = 0;
      result = ExpInterlockedPushEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(a1 + 888) + v8), (PSLIST_ENTRY)a3);
      a3 = v9;
    }
    while ( v9 );
  }
  return result;
}
