/*
 * XREFs of ObpTraceObjectReferenceIfActive
 * Callers:
 *     CcReferenceSharedCacheMapFileObject
 *     MiCompleteProtoPteFault
 *     MiEmptyPageAccessLog
 *     MiReferenceControlAreaFile
 *     MiReferenceControlAreaFileWithTag
 *     MiReferenceInPageFile
 *     MiStoreWriteModifiedPages
 *     MiViewMayContainPage
 *     NtAlertThreadByThreadIdEx
 *     NtWriteFile
 *     ObFastReferenceObject
 *     ObfReferenceObjectWithTag
 *     ObpLookupObjectName
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceFileObjectForWrite
 *     ObReferenceObjectByPointer
 *     ObReferenceObjectByPointerWithTag
 *     ObReferenceObjectExWithTag
 *     ObReferenceObjectSafe
 *     ObReferenceObjectSafeWithTag
 *     ObWaitForMultipleObjects
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 *     PsReferencePrimaryTokenWithTag
 * Callees:
 *     ObpPushStackInfo
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ObpTraceObjectReferenceIfActive(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(*(LIST_ENTRY **)&a1, 1, a2, a3);
  }
  return result;
}
