/*
 * XREFs of AlpcpEnterFreeEventMessageLog
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     AlpcpProcessSynchronousRequest
 * Callees:
 *     AlpcpLocateMessageLog
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpEnterFreeEventMessageLog(__int64 a1)
{
  __int64 *v2; // rax
  signed __int8 v3; // cf
  __int64 *v4; // rbx
  __int64 MessageLog; // rax

  v2 = KeAbPreAcquire((__int64)&AlpcpMessageLogLock, 0LL, 0LL);
  v3 = _interlockedbittestandset64((volatile signed __int32 *)&AlpcpMessageLogLock, 0LL);
  v4 = v2;
  if ( v3 )
  {
    ExfAcquirePushLockExclusiveEx(&AlpcpMessageLogLock, (char *)v2, (__int64)&AlpcpMessageLogLock);
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  MessageLog = AlpcpLocateMessageLog(*(_DWORD *)(a1 + 264));
  if ( MessageLog )
  {
    *(_DWORD *)(MessageLog + 44) = 0;
    *(_QWORD *)(MessageLog + 32) = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpMessageLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpMessageLogLock);
  }
  return KeAbPostRelease((ULONG_PTR)&AlpcpMessageLogLock);
}
