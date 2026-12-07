/*
 * XREFs of ExUnlockHandleTableEntry
 * Callers:
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     EtwpObjectHandleEnumCallback
 *     ExDupHandleTable
 *     ExpDuplicateSingleHandle
 *     ExQueryProcessHandleInformation
 *     IopCheckHandleForRevocation
 *     NtAlpcImpersonateClientOfPort
 *     ObAuditInheritedHandleProcedure
 *     ObCloseHandleTableEntry
 *     ObInheritObjectHandle
 *     ObpAuditObjectAccess
 *     ObpShutdownCloseHandleProcedure
 * Callees:
 *     ExfUnblockPushLock
 */

NTSTATUS __fastcall ExUnlockHandleTableEntry(__int64 a1, volatile signed __int64 *a2)
{
  volatile __int64 *v2; // rcx
  NTSTATUS result; // eax
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedIncrement64(a2);
  v2 = (volatile __int64 *)(a1 + 48);
  _InterlockedOr(v4, 0);
  if ( *v2 )
  {
    return ExfUnblockPushLock(v2, 0LL);
  }
  return result;
}
