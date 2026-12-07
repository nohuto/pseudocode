/*
 * XREFs of PnpInsertEventInQueue
 * Callers:
 *     PnpInsertNoopEvent
 *     PnpQueueQueryAndRemoveEvent
 *     PnpRequestDeviceRemoval
 *     PnpSetBlockedDriverEvent
 *     PnpSetCustomTargetEvent
 *     PnpSetDeviceClassChange
 *     PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance
 *     PnpSetDeviceInstanceRemovalEvent
 *     PnpSetDeviceInstanceStartedEventFromDeviceInstance
 *     PnpSetDeviceRemovalSafe
 *     PnpSetHwProfileChangeEvent
 *     PnpSetInvalidIDEvent
 *     PnpSetPlugPlayEvent
 *     PnpSetPowerVetoEvent
 *     PnpSetTargetDeviceRemove
 *     PnpSynchronizeDeviceEventQueue
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IoGetActivityIdThread
 *     KeReleaseGuardedMutex
 *     KeResetEvent
 *     McTemplateK0zjqdtd_EtwWriteTransfer
 *     PnpIsSafeToExamineUserModeTeb
 */

__int64 __fastcall PnpInsertEventInQueue(__int64 a1)
{
  unsigned int v2; // esi
  _WORK_QUEUE_ITEM *Pool2; // rdi
  LPCGUID ActivityIdThread; // rax
  __int64 v5; // r8
  __int64 v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r9
  GUID v14; // [rsp+50h] [rbp-28h]

  v14 = CPER_EMPTY_GUID;
  v2 = 0;
  Pool2 = 0LL;
  ActivityIdThread = IoGetActivityIdThread();
  if ( ActivityIdThread )
  {
    v14 = *ActivityIdThread;
  }
  else if ( PnpIsSafeToExamineUserModeTeb()
         && KeGetPcr()->NtTib.$76FC8431A866B50E8B968593572CC1C1::$B633B086DB830FA46B4077A774856750::Self )
  {
    v14 = *(GUID *)&KeGetPcr()->NtTib.$76FC8431A866B50E8B968593572CC1C1::$B633B086DB830FA46B4077A774856750::Self[105].SubSystemTib;
  }
  *(GUID *)(a1 + 88) = v14;
  if ( (byte_140EF0313 & 0x10) != 0 )
  {
    v8 = (_QWORD *)(a1 + 120);
    v9 = *(_QWORD *)(a1 + 120) - *(_QWORD *)&GUID_DEVICE_QUERY_AND_REMOVE.Data1;
    if ( !v9 )
    {
      v9 = *(_QWORD *)(a1 + 128) - *(_QWORD *)GUID_DEVICE_QUERY_AND_REMOVE.Data4;
    }
    if ( !v9 )
    {
      goto LABEL_20;
    }
    v10 = *v8 - *(_QWORD *)&GUID_DEVICE_EJECT.Data1;
    if ( *v8 == *(_QWORD *)&GUID_DEVICE_EJECT.Data1 )
    {
      v10 = *(_QWORD *)(a1 + 128) - *(_QWORD *)GUID_DEVICE_EJECT.Data4;
    }
    if ( !v10 )
    {
LABEL_20:
      v11 = *(_QWORD *)(a1 + 160);
      if ( v11 )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(v11 + 312) + 40LL);
      }
      else
      {
        v12 = 0LL;
      }
      McTemplateK0zjqdtd_EtwWriteTransfer(
        *(_QWORD *)(a1 + 24) != 0LL,
        (__int64)v8,
        v5,
        *(const wchar_t **)(v12 + 48),
        a1 + 120,
        *(_DWORD *)(a1 + 16),
        *(_DWORD *)(a1 + 20),
        *(_QWORD *)(a1 + 24) != 0LL,
        *(_DWORD *)(a1 + 152));
    }
  }
  ExAcquireFastMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
  ExAcquireFastMutex(&PnpNotificationInProgressLock);
  if ( !BYTE3(NlsMbOemCodePageTag) )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'LpnP');
    if ( Pool2 )
    {
      BYTE3(NlsMbOemCodePageTag) = 1;
      KeResetEvent(&PnpEventQueueEmpty);
    }
    else
    {
      v2 = -1073741670;
    }
  }
  v6 = PnpDeviceEventList + 120;
  v7 = *(_QWORD **)(PnpDeviceEventList + 128);
  if ( *v7 != PnpDeviceEventList + 120 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v6;
  *(_QWORD *)(a1 + 8) = v7;
  *v7 = a1;
  *(_QWORD *)(v6 + 8) = a1;
  KeReleaseGuardedMutex(&PnpNotificationInProgressLock);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
  if ( Pool2 )
  {
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))PnpDeviceEventWorker;
    Pool2->Parameter = Pool2;
    Pool2->List.Flink = 0LL;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
  }
  return v2;
}
