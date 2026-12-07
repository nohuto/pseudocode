/*
 * XREFs of WdipSemEnableScenario
 * Callers:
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
 *     WdipSemEnableContextProviders
 *     WdipSemGetLoggerIds
 *     WdipSemQueryScenarioTable
 *     WdipSemReserveInstanceTableEntry
 *     WdipSemShutdown
 *     WdipSemWriteSemActionsEvent
 *     WdipSemWriteSemFailureEvent
 */

__int64 __fastcall WdipSemEnableScenario(_QWORD *a1, __int16 a2, GUID *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY *v7; // rdi
  char v8; // si
  __int64 *v9; // rbx
  int LoggerIds; // ebx
  ULONGLONG ScenarioTable; // rax
  PSLIST_ENTRY v12; // rax
  signed __int64 v13; // rdx
  ULONG_PTR v14; // rtt
  struct _KTHREAD *v16; // rax
  __int64 *v17; // rax
  signed __int8 v18; // cf
  __int64 *v19; // rdi
  signed __int64 v20; // rdx
  ULONG_PTR v21; // rtt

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
  if ( a1 && a3 )
  {
    if ( !WdipSemEnabled )
    {
LABEL_23:
      LoggerIds = -1073741823;
      goto LABEL_26;
    }
    LoggerIds = WdipSemGetLoggerIds();
    if ( LoggerIds >= 0 )
    {
      ScenarioTable = WdipSemQueryScenarioTable(a1, a2);
      if ( ScenarioTable )
      {
        v12 = WdipSemReserveInstanceTableEntry(ScenarioTable, a3);
        v7 = v12;
        if ( v12 )
        {
          WdipSemEnableContextProviders((__int64)v12);
          if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_START) )
          {
            WdipSemWriteSemActionsEvent(&WDI_SEM_EVENT_SCENARIO_START, (__int64)v7);
          }
          WdipSemActivateInstance((__int64)v7);
          goto LABEL_14;
        }
      }
      goto LABEL_23;
    }
    v8 = 1;
  }
  else
  {
    LoggerIds = -1073741811;
  }
LABEL_26:
  if ( EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SCENARIO_START_FAILED) )
  {
    WdipSemWriteSemFailureEvent(&WDI_SEM_EVENT_SCENARIO_START_FAILED, (ULONGLONG)a1, a2, a3, LoggerIds);
  }
  if ( v7 )
  {
    WdipSemDeleteTransitionalInstance(v7);
  }
LABEL_14:
  _m_prefetchw(&WdipSemPushLock);
  v13 = WdipSemPushLock - 16;
  if ( (WdipSemPushLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v13 = 0LL;
  }
  if ( (WdipSemPushLock & 2) != 0
    || (v14 = WdipSemPushLock,
        v14 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v13, WdipSemPushLock)) )
  {
    ExfReleasePushLock(&WdipSemPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    v16 = KeGetCurrentThread();
    --v16->KernelApcDisable;
    v17 = KeAbPreAcquire((__int64)&WdipSemPushLock, 0LL, 0LL);
    v18 = _interlockedbittestandset64((volatile signed __int32 *)&WdipSemPushLock, 0LL);
    v19 = v17;
    if ( v18 )
    {
      ExfAcquirePushLockExclusiveEx(&WdipSemPushLock, (char *)v17, (__int64)&WdipSemPushLock);
    }
    if ( v19 )
    {
      *((_BYTE *)v19 + 10) = 1;
    }
    if ( WdipSemEnabled )
    {
      WdipSemShutdown();
    }
    _m_prefetchw(&WdipSemPushLock);
    v20 = WdipSemPushLock - 16;
    if ( (WdipSemPushLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v20 = 0LL;
    }
    if ( (WdipSemPushLock & 2) != 0
      || (v21 = WdipSemPushLock,
          v21 != _InterlockedCompareExchange64((volatile signed __int64 *)&WdipSemPushLock, v20, WdipSemPushLock)) )
    {
      ExfReleasePushLock(&WdipSemPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&WdipSemPushLock);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)LoggerIds;
}
