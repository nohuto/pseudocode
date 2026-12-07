/*
 * XREFs of WdipSemDisableScenario
 * Callers:
 *     EtwWriteEndScenario
 *     WdipStartEndScenario
 * Callees:
 *     EtwEventEnabled
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     WdipSemActivateInstance
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProviders
 *     WdipSemGetLoggerIds
 *     WdipSemMarkInstanceForDeletion
 *     WdipSemShutdown
 *     WdipSemValidateEndEvent
 *     WdipSemWriteSemActionsEvent
 *     WdipSemWriteSemFailureEvent
 */

__int64 __fastcall WdipSemDisableScenario(_QWORD *a1, __int16 a2, GUID *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY *v7; // rdi
  char v8; // si
  __int64 *v9; // rbx
  int LoggerIds; // ebx
  signed __int64 v11; // rdx
  ULONG_PTR v12; // rtt
  struct _KTHREAD *v14; // rax
  __int64 *v15; // rax
  signed __int8 v16; // cf
  __int64 *v17; // rdi
  __int64 *v18; // rax
  signed __int64 v19; // rdx
  ULONG_PTR v20; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = 0LL;
  v8 = 0;
  v9 = KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&WdipSemPushLock, 0, v9, (__int64)&WdipSemPushLock);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  if ( !a1 || !a3 )
  {
    LoggerIds = -1073741811;
    goto LABEL_26;
  }
  if ( !WdipSemEnabled )
  {
    goto LABEL_23;
  }
  LoggerIds = WdipSemGetLoggerIds();
  if ( LoggerIds < 0 )
  {
    v8 = 1;
LABEL_26:
    if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_END_FAILED) )
    {
      WdipSemWriteSemFailureEvent(&WDI_SEM_EVENT_SCENARIO_END_FAILED, (ULONGLONG)a1, a2, a3, LoggerIds);
    }
    if ( v7 )
    {
      WdipSemActivateInstance((__int64)v7);
    }
    goto LABEL_13;
  }
  v18 = WdipSemMarkInstanceForDeletion(a3);
  v7 = (_SLIST_ENTRY *)v18;
  if ( !v18 )
  {
LABEL_23:
    LoggerIds = -1073741823;
    goto LABEL_26;
  }
  LoggerIds = WdipSemValidateEndEvent(a1, a2, v18[4]);
  if ( LoggerIds < 0 )
  {
    goto LABEL_26;
  }
  WdipSemDisableContextProviders((__int64)v7, 0);
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_END) )
  {
    WdipSemWriteSemActionsEvent(&WDI_SEM_EVENT_SCENARIO_END, (__int64)v7);
  }
  WdipSemDeleteTransitionalInstance(v7);
LABEL_13:
  _m_prefetchw(&WdipSemPushLock);
  v11 = WdipSemPushLock - 16;
  if ( (WdipSemPushLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v11 = 0LL;
  }
  if ( (WdipSemPushLock & 2) != 0
    || (v12 = WdipSemPushLock,
        v12 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v11, WdipSemPushLock)) )
  {
    ExfReleasePushLock(&WdipSemPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    v14 = KeGetCurrentThread();
    --v14->KernelApcDisable;
    v15 = KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL);
    v16 = _interlockedbittestandset64((volatile signed __int32 *)&WdipSemPushLock, 0LL);
    v17 = v15;
    if ( v16 )
    {
      ExfAcquirePushLockExclusiveEx(&WdipSemPushLock, (char *)v15, (__int64)&WdipSemPushLock);
    }
    if ( v17 )
    {
      *((_BYTE *)v17 + 10) = 1;
    }
    if ( WdipSemEnabled )
    {
      WdipSemShutdown();
    }
    _m_prefetchw(&WdipSemPushLock);
    v19 = WdipSemPushLock - 16;
    if ( (WdipSemPushLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v19 = 0LL;
    }
    if ( (WdipSemPushLock & 2) != 0
      || (v20 = WdipSemPushLock,
          v20 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v19, WdipSemPushLock)) )
    {
      ExfReleasePushLock(&WdipSemPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)LoggerIds;
}
