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

__int64 __fastcall ExUnlockHandleTableEntry(__int64 a1, volatile signed __int64 *a2)
{
  _QWORD *v2; // rcx
  __int64 result; // rax
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedIncrement64(a2);
  v2 = (_QWORD *)(a1 + 48);
  _InterlockedOr(v4, 0);
  if ( *v2 )
  {
    return ExfUnblockPushLock((__int64)v2, 0LL);
  }
  return result;
}
