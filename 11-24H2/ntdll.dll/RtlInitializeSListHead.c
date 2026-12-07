/*
 * XREFs of RtlInitializeSListHead
 * Callers:
 *     RtlAllocateMemoryBlockLookaside
 *     RtlCreateMemoryBlockLookaside
 *     RtlpHpVsSlotCreate
 *     RtlpSubSegmentDebugInitialize
 *     RtlResetMemoryBlockLookaside
 *     RtlStdInitializeStackDatabase
 * Callees:
 *     RtlRaiseStatus
 */

void __stdcall RtlInitializeSListHead(PSLIST_HEADER ListHead)
{
  if ( ((unsigned __int8)ListHead & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  *ListHead = 0LL;
}
