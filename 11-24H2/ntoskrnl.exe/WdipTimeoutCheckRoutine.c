/*
 * XREFs of WdipTimeoutCheckRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     ExSetTimer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProviders
 *     WdipSemLogTimeoutInformation
 *     WdipSemMarkNextTimedOutInstanceForDeletion
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 */

BOOLEAN WdipTimeoutCheckRoutine()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rbx
  LONGLONG v2; // rbx
  signed __int64 v3; // rdx
  ULONG_PTR v4; // rtt
  __int64 *TimedOutInstanceForDeletion; // rdi
  _SLIST_ENTRY *v7; // rbx
  __int64 *v8; // rax
  ULONGLONG v9; // rcx
  const GUID *v10; // r8

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&WdipSemPushLock, 0, v1, (__int64)&WdipSemPushLock);
  }
  if ( v1 )
  {
    *((_BYTE *)v1 + 10) = 1;
  }
  WdipSemSqmLogInflightLimitExceededDataPoints();
  if ( WdipSemTimeoutEnabled )
  {
    TimedOutInstanceForDeletion = WdipSemMarkNextTimedOutInstanceForDeletion((__int64 **)&WdipSemEnabledInstanceTable);
    while ( TimedOutInstanceForDeletion )
    {
      WdipSemDisableContextProviders((__int64)TimedOutInstanceForDeletion, 1);
      v7 = (_SLIST_ENTRY *)TimedOutInstanceForDeletion;
      v8 = WdipSemMarkNextTimedOutInstanceForDeletion((__int64 **)TimedOutInstanceForDeletion);
      v9 = TimedOutInstanceForDeletion[4];
      v10 = (const GUID *)(TimedOutInstanceForDeletion + 2);
      TimedOutInstanceForDeletion = v8;
      WdipSemLogTimeoutInformation(v9, *(_WORD *)(v9 + 16), v10);
      WdipSemDeleteTransitionalInstance(v7);
    }
  }
  v2 = WdipSemOneSecond * (WdipSemTimeoutValue / 0xAu);
  _m_prefetchw(&WdipSemPushLock);
  v3 = WdipSemPushLock - 16;
  if ( (WdipSemPushLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v3 = 0LL;
  }
  if ( (WdipSemPushLock & 2) != 0
    || (v4 = WdipSemPushLock,
        v4 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v3, WdipSemPushLock)) )
  {
    ExfReleasePushLock(&WdipSemPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
  KeLeaveCriticalRegion();
  return ExSetTimer(WdipTimeoutTimer, v2, 0LL, &WdipTimeoutTimerParameters);
}
