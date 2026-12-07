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

void __fastcall ObpTraceObjectReferenceIfActive(__int64 a1, unsigned int a2, unsigned int a3)
{
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(a1, 1, a2, a3);
  }
}
