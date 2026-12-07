/*
 * XREFs of ExpLookupHandleTableEntry
 * Callers:
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     ExDupHandleTable
 *     ExEnumHandleTable
 *     ExMapHandleToPointer
 *     ExMapHandleToPointerEx
 *     ExpGetNextHandleTableEntry
 *     ExpSetHandleExtraInfo
 *     ExQueryProcessHandleInformation
 *     ExSweepHandleTable
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcImpersonateClientOfPort
 *     NtClose
 *     NtWriteFile
 *     ObpCloseHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceFileObjectForWrite
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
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

__int64 __fastcall ExpLookupHandleTableEntry(unsigned int *a1, __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // r8

  v2 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v2 >= *a1 )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)a1 + 1);
  if ( (v3 & 3) == 1 )
  {
    return *(_QWORD *)(v3 + 8 * (v2 >> 10) - 1) + 4 * (v2 & 0x3FF);
  }
  if ( (v3 & 3) != 0 )
  {
    return *(_QWORD *)(*(_QWORD *)(v3 + 8 * (v2 >> 19) - 2) + 8 * ((v2 >> 10) & 0x1FF)) + 4 * (v2 & 0x3FF);
  }
  return v3 + 4 * v2;
}
