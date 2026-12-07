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

__int64 __fastcall ObpTraceObjectReferenceIfActive(int a1)
{
  __int64 result; // rax

  if ( ObpTraceFlags )
  {
    return ObpPushStackInfo(a1);
  }
  return result;
}
