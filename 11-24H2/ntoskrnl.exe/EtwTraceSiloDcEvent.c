/*
 * XREFs of EtwTraceSiloDcEvent
 * Callers:
 *     CmEtwRunDown
 *     CmpLogHiveRundownEvent
 *     MmIdentifyPhysicalMemory
 *     MmLogQueryCombineStats
 *     PsPerfLogSessionRundown
 * Callees:
 *     EtwpLogKernelEvent
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall EtwTraceSiloDcEvent(int a1, int a2, int a3, int a4, __int16 a5, int a6)
{
  __int64 result; // rax

  EtwpLogKernelEvent(*(struct _EVENT_DATA_DESCRIPTOR **)&a1, *(_SLIST_ENTRY **)&a3, a4, a2, a5, a6);
  return result;
}
