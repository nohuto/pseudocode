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

__int64 __fastcall KeGetIdealNodeNumberThread(__int64 a1)
{
  return *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)&KiProcessorBlock + *(unsigned int *)(a1 + 588)) + 192LL) + 138LL);
}
