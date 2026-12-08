/*
 * XREFs of AlpcpInvokeLogCallbacks
 * Callers:
 *     AlpcpLogClosePort
 *     AlpcpLogConnectFail
 *     AlpcpLogConnectRequest
 *     AlpcpLogConnectSuccess
 *     AlpcpLogReceiveMessage
 *     AlpcpLogSendMessage
 *     AlpcpLogUnwait
 *     AlpcpLogWaitForNewMessage
 *     AlpcpLogWaitForReply
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpInvokeLogCallbacks(__int64 a1, unsigned int a2)
{
  __int64 *v4; // rbx
  PVOID *i; // rbx

  v4 = KeAbPreAcquire((__int64)&AlpcpLogLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AlpcpLogLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&AlpcpLogLock, 0, v4, (__int64)&AlpcpLogLock);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  for ( i = (PVOID *)AlpcpLogCallbackListHead; i != &AlpcpLogCallbackListHead; i = (PVOID *)*i )
  {
    guard_dispatch_icall_no_overrides(a1, a2);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AlpcpLogLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&AlpcpLogLock);
  }
  return KeAbPostRelease((ULONG_PTR)&AlpcpLogLock);
}
