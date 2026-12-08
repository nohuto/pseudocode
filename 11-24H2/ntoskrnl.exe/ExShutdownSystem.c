/*
 * XREFs of ExShutdownSystem
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExpRecordShutdownTime
 *     ExSwapinWorkerThreads
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsGetServerSiloGlobals
 */

void ExShutdownSystem(__int64 a1)
{
  int v1; // edx
  BOOLEAN v2; // cl
  _QWORD *ServerSiloGlobals; // rbx
  void *v4; // rcx
  void *v5; // rcx
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rbx
  signed __int64 v9; // rdx
  ULONG_PTR v10; // rtt

  ServerSiloGlobals = PsGetServerSiloGlobals(0LL);
  if ( v1 )
  {
    if ( v1 == 1 && (PopShutdownCleanly & 2) != 0 )
    {
      ExSwapinWorkerThreads(v2);
    }
  }
  else
  {
    ExpRecordShutdownTime();
    v4 = (void *)ServerSiloGlobals[107];
    ExpTooLateForErrors = 1;
    ExpShuttingDown = 1;
    if ( v4 )
    {
      ObfDereferenceObject(v4);
      ServerSiloGlobals[107] = 0LL;
    }
    v5 = (void *)ServerSiloGlobals[106];
    if ( v5 )
    {
      ObfDereferenceObjectWithTag(v5, 'eHxE');
      ServerSiloGlobals[106] = 0LL;
    }
    v6 = KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&ExpKeyManipLock, 0LL);
    v8 = v6;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpKeyManipLock, (char *)v6, (__int64)&ExpKeyManipLock);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    if ( ExpControlKey )
    {
      ObfDereferenceObject(ExpControlKey);
      ExpControlKey = 0LL;
    }
    if ( qword_140EFF048 )
    {
      ObfDereferenceObject(qword_140EFF048);
      qword_140EFF048 = 0LL;
    }
    if ( ExpProductTypeKey )
    {
      ObCloseHandle(ExpProductTypeKey, 0);
      ExpProductTypeKey = 0LL;
    }
    if ( ExpSetupKey )
    {
      ObCloseHandle(ExpSetupKey, 0);
      ExpSetupKey = 0LL;
    }
    _m_prefetchw(&ExpKeyManipLock);
    v9 = ExpKeyManipLock - 16;
    if ( (ExpKeyManipLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v9 = 0LL;
    }
    if ( (ExpKeyManipLock & 2) != 0
      || (v10 = ExpKeyManipLock,
          v10 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, v9, ExpKeyManipLock)) )
    {
      ExfReleasePushLock(&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
  }
}
