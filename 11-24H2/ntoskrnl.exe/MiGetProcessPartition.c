/*
 * XREFs of MiGetProcessPartition
 * Callers:
 *     MiAllocateProcessShadow
 *     MiAllocateTopLevelPage
 *     MiAllocateUserPhysicalPages
 *     MiAllocateVirtualMemory
 *     MiChargeFullProcessCommitment
 *     MiCleanEmbryonicProcess
 *     MiCreateVsmEnclave
 *     MiDecommitRegion
 *     MiDeleteAweInfoPages
 *     MiDeleteVadBitmap
 *     MiDoneWithThisPageGetAnother
 *     MiFinishPlaceholderVadReplacement
 *     MiFreeAweView
 *     MiInsertVadCharges
 *     MiInSwapSharedWorkingSetWorker
 *     MiInSwapStore
 *     MiLogCommitRequestFailed
 *     MiReferenceNonPagedMemoryProcessList
 *     MiRemoveVadCharges
 *     MiReserveUserMemory
 *     MiReturnFullProcessCommitment
 *     MiReturnVadCharges
 *     MmCleanProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmInSwapVirtualAddresses
 *     MmQueryVirtualMemory
 *     MmRotatePhysicalView
 *     NtFreeUserPhysicalPages
 *     VmpPauseResumeNotify
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetProcessPartition(__int64 a1)
{
  return *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 1198));
}
