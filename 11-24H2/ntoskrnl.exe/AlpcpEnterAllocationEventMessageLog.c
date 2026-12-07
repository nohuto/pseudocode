/*
 * XREFs of AlpcpEnterAllocationEventMessageLog
 * Callers:
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 * Callees:
 *     AlpcpAllocateMessageLog
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpEnterAllocationEventMessageLog(__int64 a1)
{
  __int64 *v2; // rax
  signed __int8 v3; // cf
  __int64 *v4; // rbx
  __int64 MessageLog; // rax
  __int64 *v6; // rcx
  char *v7; // rdx
  char *v8; // rcx
  char **v9; // rax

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
  MessageLog = AlpcpAllocateMessageLog();
  if ( MessageLog )
  {
    *(_QWORD *)(MessageLog + 32) = a1;
    *(_DWORD *)(MessageLog + 40) = *(_DWORD *)(a1 + 264);
    *(_DWORD *)(MessageLog + 44) = 1;
    v6 = (__int64 *)qword_140F10488;
    if ( *(__int64 **)qword_140F10488 != &AlpcpMessageLogListHead
      || (*(_QWORD *)(MessageLog + 8) = qword_140F10488,
          *(_QWORD *)MessageLog = &AlpcpMessageLogListHead,
          v7 = (char *)(MessageLog + 16),
          *v6 = MessageLog,
          qword_140F10488 = MessageLog,
          v8 = (char *)AlpcpMessageLogLookupTable + 16 * ((*(_DWORD *)(MessageLog + 40) >> 2) & 0x3FF),
          v9 = (char **)*((_QWORD *)v8 + 1),
          *v9 != v8) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = v8;
    *((_QWORD *)v7 + 1) = v9;
    *v9 = v7;
    *((_QWORD *)v8 + 1) = v7;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpMessageLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpMessageLogLock);
  }
  return KeAbPostRelease((ULONG_PTR)&AlpcpMessageLogLock);
}
