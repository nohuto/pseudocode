/*
 * XREFs of ExGetHandlePointer
 * Callers:
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     EtwpObjectHandleEnumCallback
 *     ExpSnapShotHandleTables
 *     ExQueryProcessHandleInformation
 *     IopIsFileOpenOrSection
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcImpersonateClientOfPort
 *     NtWriteFile
 *     ObCloseHandleTableEntry
 *     ObInheritObjectHandle
 *     ObpAuditObjectAccess
 *     ObpCaptureHandleInformation
 *     ObpCaptureHandleInformationEx
 *     ObpEnumFindHandleProcedure
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObpShutdownCloseHandleProcedure
 *     ObReferenceFileObjectForWrite
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
 *     PnpHandleProcessWalkWorker
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 *     RtlLookupAtomInAtomTable
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpHashStringToAtom
 *     RtlQueryAtomInAtomTable
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ExGetHandlePointer(__int64 *a1)
{
  return (*a1 >> 16) & 0xFFFFFFFFFFFFFFF0uLL;
}
