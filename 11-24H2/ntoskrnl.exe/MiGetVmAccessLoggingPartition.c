/*
 * XREFs of MiGetVmAccessLoggingPartition
 * Callers:
 *     MiAllocateAccessLog
 *     MiCopyOnWrite
 *     MiDrainOldAccessBuffers
 *     MiDrainSystemAccessLog
 *     MiEmptyAccessLogs
 *     MiIssueHardFault
 *     MiResetAccessBitPteWorker
 *     MmDeleteProcessAddressSpace
 *     MmOutSwapProcess
 * Callees:
 *     <none>
 */

ULONG *__fastcall MiGetVmAccessLoggingPartition(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    return &MiSystemPartition;
  }
  else
  {
    return (ULONG *)*((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 174));
  }
}
