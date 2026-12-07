/*
 * XREFs of EtwpLogAlwaysPresentRundown
 * Callers:
 *     EtwpLogKernelTraceRundown
 *     EtwpUpdateSelectedGroupMasks
 * Callees:
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwpLogAlwaysPresentRundown(int a1, int a2)
{
  if ( (_BYTE)KdDebuggerEnabled )
  {
    EtwpLogKernelEvent(0, a1, a2, 0, 3898, 5249026);
  }
  return EtwpLogKernelEvent(0, a1, a2, 0, 8, 5249026);
}
