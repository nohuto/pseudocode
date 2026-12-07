/*
 * XREFs of EtwpQueryUsedProcessorCount
 * Callers:
 *     EtwpAddLastDroppedEvent
 *     EtwpAddLogHeader
 *     EtwpAdjustFreeBuffers
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpAllocateTraceBufferPool
 *     EtwpBufferingModeFlush
 *     EtwpBuffersFlushRequired
 *     EtwpFinalizeHeader
 *     EtwpFlushActiveBuffers
 *     EtwpFreeTraceBufferPool
 *     EtwpInitLoggerContext
 *     EtwpRealtimeRestoreState
 *     EtwpRealtimeSaveState
 *     EtwpReenableCompression
 *     EtwpUpdateContextRegisterTraceEvents
 *     EtwpUpdateFileHeader
 *     EtwpUpdateTrace
 *     NtTraceControl
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpQueryUsedProcessorCount(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 12) & 0x40000) != 0 && (HvlpFlags & 2) != 0 )
  {
    LODWORD(result) = *(_DWORD *)&KeNumberProcessorsGroup0[25];
    return (unsigned int)result;
  }
  else
  {
    result = 1LL;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
    {
      return (unsigned int)KeNumberProcessors_0;
    }
  }
  return result;
}
