/*
 * XREFs of KeGetIdealNodeNumberThread
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiCreateHardwareEnclave
 *     MmAllocateNonCachedMemory
 *     MmManagePartitionMoveMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetIdealNodeNumberThread(struct _KTHREAD *a1)
{
  return *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + a1->IdealProcessor) + 192LL) + 138LL);
}
