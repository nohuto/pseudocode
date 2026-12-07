/*
 * XREFs of WdipSemUpdate
 * Callers:
 *     WdiUpdateSem
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemCleanStart
 *     WdipSemInitializeGlobalState
 *     WdipSemShutdown
 */

__int64 WdipSemUpdate()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rbx
  unsigned int v4; // ebx
  signed __int64 v5; // rdx
  ULONG_PTR v6; // rtt

  if ( !WdipSemInitialized )
  {
    WdipSemInitializeGlobalState();
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&WdipSemPushLock, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx(&WdipSemPushLock, (char *)v1, (__int64)&WdipSemPushLock);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  if ( WdipSemEnabled )
  {
    WdipSemShutdown();
  }
  v4 = WdipSemCleanStart();
  _m_prefetchw(&WdipSemPushLock);
  v5 = WdipSemPushLock - 16;
  if ( (WdipSemPushLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v5 = 0LL;
  }
  if ( (WdipSemPushLock & 2) != 0
    || (v6 = WdipSemPushLock,
        v6 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v5, WdipSemPushLock)) )
  {
    ExfReleasePushLock(&WdipSemPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
  KeLeaveCriticalRegion();
  return v4;
}
