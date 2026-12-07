/*
 * XREFs of ExpBlockOnLockedHandleEntry
 * Callers:
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     ExEnumHandleTable
 *     ExLockHandleTableEntry
 *     ExMapHandleToPointer
 *     ExMapHandleToPointerEx
 *     ExpSnapShotHandleTables
 *     ExSweepHandleTable
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcImpersonateClientOfPort
 *     NtClose
 *     NtWriteFile
 *     ObpCloseHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceFileObjectForWrite
 *     ObWaitForMultipleObjects
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 *     RtlLookupAtomInAtomTable
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpHashStringToAtom
 *     RtlQueryAtomInAtomTable
 * Callees:
 *     ExBlockOnAddressPushLock
 */

__int64 __fastcall ExpBlockOnLockedHandleEntry(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  return ExBlockOnAddressPushLock((signed __int64 *)(a1 + 48), a2, &v4, 8LL, 0LL);
}
