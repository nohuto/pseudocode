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

void ExShutdownSystem()
{
  int v0; // edx
  BOOLEAN v1; // cl
  _QWORD *ServerSiloGlobals; // rbx
  void *v3; // rcx
  void *v4; // rcx
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rbx
  signed __int64 v8; // rdx
  ULONG_PTR v9; // rtt

  ServerSiloGlobals = PsGetServerSiloGlobals(0LL);
  if ( v0 )
  {
    if ( v0 == 1 && (PopShutdownCleanly & 2) != 0 )
    {
      ExSwapinWorkerThreads(v1);
    }
  }
  else
  {
    ExpRecordShutdownTime();
    v3 = (void *)ServerSiloGlobals[107];
    ExpTooLateForErrors = 1;
    ExpShuttingDown = 1;
    if ( v3 )
    {
      ObfDereferenceObject(v3);
      ServerSiloGlobals[107] = 0LL;
    }
    v4 = (void *)ServerSiloGlobals[106];
    if ( v4 )
    {
      ObfDereferenceObjectWithTag(v4, 'eHxE');
      ServerSiloGlobals[106] = 0LL;
    }
    v5 = KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL, 0LL);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&ExpKeyManipLock, 0LL);
    v7 = v5;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&ExpKeyManipLock, (char *)v5, (__int64)&ExpKeyManipLock);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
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
    v8 = ExpKeyManipLock - 16;
    if ( (ExpKeyManipLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v8 = 0LL;
    }
    if ( (ExpKeyManipLock & 2) != 0
      || (v9 = ExpKeyManipLock,
          v9 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, v8, ExpKeyManipLock)) )
    {
      ExfReleasePushLock(&ExpKeyManipLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
  }
}
