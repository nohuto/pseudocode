/*
 * XREFs of PiUEventNotifyUserMode
 * Callers:
 *     PnpDeviceEventWorker
 *     PnpNotifyUserModeDeviceRemoval
 *     PnpProcessCustomDeviceEvent
 *     PnpProcessTargetDeviceEvent
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     Feature_KernelPnP_CheckDeviceInstancePath__private_IsEnabledDeviceUsageNoInline
 *     KeInitializeEvent
 *     KeInitializeGuardedMutex
 *     KeReleaseGuardedMutex
 *     KeWaitForMultipleObjects
 *     McTemplateK0jqzjzx_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     PiUEventCacheObjectProperties
 *     PiUEventDereferenceEventEntry
 *     PiUEventDeviceNeedsInstall
 *     PiUEventFreeEventEntry
 *     PiUEventGatherEventData
 *     PiUEventIsDeviceEventVetoable
 *     PiUEventReferenceEventEntry
 *     PiUEventShouldQueueEvent
 *     PnpWatchdogTimerPause
 *     PnpWatchdogTimerStart
 *     PpDevCfgRequestDeviceInstall
 *     RtlStringCchCopyNW
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PiUEventNotifyUserMode(__int64 a1)
{
  unsigned int v2; // esi
  char v3; // r13
  const wchar_t *v4; // r12
  size_t v5; // r14
  __int64 v6; // rbx
  const wchar_t *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rcx
  _QWORD *Pool2; // rdi
  _FAST_MUTEX *v18; // rax
  bool v19; // cl
  _DWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  _KEVENT *v24; // rax
  char v25; // r12
  char v26; // r14
  wchar_t *v27; // rcx
  _QWORD *v28; // rax
  PVOID *v29; // r14
  _WORK_QUEUE_ITEM *v30; // rax
  NTSTATUS v31; // esi
  unsigned __int64 v32; // rbx
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  _QWORD *v38; // rdx
  PVOID *v39; // rax
  unsigned int Buffer; // [rsp+54h] [rbp-15h] BYREF
  const wchar_t *v41; // [rsp+58h] [rbp-11h] BYREF
  __int64 v42; // [rsp+60h] [rbp-9h] BYREF
  const WCHAR *v43; // [rsp+68h] [rbp-1h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp+7h] BYREF
  PVOID Object[9]; // [rsp+78h] [rbp+Fh] BYREF
  bool IsDeviceEventVetoable; // [rsp+D8h] [rbp+6Fh] BYREF
  char v47; // [rsp+E8h] [rbp+7Fh]

  v2 = 0;
  v3 = 0;
  Timeout.QuadPart = 0LL;
  v4 = 0LL;
  IsDeviceEventVetoable = 0;
  v5 = 0LL;
  v43 = 0LL;
  v42 = 0LL;
  v6 = 0LL;
  v41 = 0LL;
  v47 = 0;
  if ( PnpShutdownEvent.Header.SignalState )
  {
    return (unsigned int)-1073741431;
  }
  if ( *(_DWORD *)(a1 + 136) == 4 )
  {
    v8 = (const wchar_t *)(a1 + 168);
    if ( (int)PiUEventDeviceNeedsInstall((unsigned __int16 *)(a1 + 168), &IsDeviceEventVetoable) >= 0
      && IsDeviceEventVetoable
      && (int)PpDevCfgRequestDeviceInstall() >= 0
      && (byte_140EF02C2 & 0x10) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceInstall_Requested, v10, v8);
    }
  }
  if ( !PiUEventShouldQueueEvent(a1) )
  {
    return v2;
  }
  IsDeviceEventVetoable = PiUEventIsDeviceEventVetoable(a1);
  v11 = Feature_KernelPnP_CheckDeviceInstancePath__private_IsEnabledDeviceUsageNoInline();
  v12 = *(_QWORD *)(a1 + 160);
  if ( v12 )
  {
    if ( !v11 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v12 + 312) + 40LL);
      if ( !v16 )
      {
        goto LABEL_22;
      }
      v4 = *(const wchar_t **)(v16 + 48);
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v4[v15] );
      goto LABEL_21;
    }
    v13 = *(_QWORD *)(*(_QWORD *)(v12 + 312) + 40LL);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 48);
      if ( v14 )
      {
        v4 = *(const wchar_t **)(v13 + 48);
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( *(_WORD *)(v14 + 2 * v15) );
LABEL_21:
        v5 = v15 + 1;
      }
    }
  }
LABEL_22:
  Buffer = *(_DWORD *)(a1 + 156) + 80 + 2 * v5;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Buffer, 'YpnP');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v18 = (_FAST_MUTEX *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'YpnP');
  Pool2[2] = v18;
  if ( !v18 )
  {
    v2 = -1073741670;
LABEL_75:
    PiUEventFreeEventEntry(Pool2);
    return v2;
  }
  KeInitializeGuardedMutex(v18);
  v19 = IsDeviceEventVetoable;
  *((_BYTE *)Pool2 + 77) = IsDeviceEventVetoable;
  *((_DWORD *)Pool2 + 14) = 1;
  v20 = *(_DWORD **)(a1 + 48);
  if ( v19 )
  {
    Pool2[4] = v20;
    v21 = *(_QWORD *)(a1 + 56);
    Pool2[5] = v21;
    **(_WORD **)(v21 + 8) = 0;
    v19 = IsDeviceEventVetoable;
    *(_WORD *)Pool2[5] = 0;
    *(_DWORD *)Pool2[4] = 0;
  }
  else
  {
    if ( v20 )
    {
      *v20 = 0;
    }
    v22 = *(_QWORD *)(a1 + 56);
    if ( v22 )
    {
      **(_WORD **)(v22 + 8) = 0;
      **(_WORD **)(a1 + 56) = 0;
    }
  }
  if ( *(_QWORD *)(a1 + 24) || v19 )
  {
    v23 = *(_QWORD *)(a1 + 104);
    v3 = 1;
    if ( v23 )
    {
      PnpWatchdogTimerPause(*(_QWORD *)(v23 + 8));
      v47 = 1;
    }
    v24 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'YpnP');
    Pool2[3] = v24;
    if ( !v24 )
    {
      v25 = 0;
LABEL_38:
      v2 = -1073741670;
      v26 = 0;
      goto LABEL_65;
    }
    KeInitializeEvent(v24, NotificationEvent, 0);
    PiUEventReferenceEventEntry((__int64)Pool2);
  }
  *((_BYTE *)Pool2 + 76) = v3;
  *((_DWORD *)Pool2 + 18) = *(_DWORD *)(a1 + 156) + 8;
  memmove(Pool2 + 10, (const void *)(a1 + 120), *(unsigned int *)(a1 + 156));
  if ( v5 )
  {
    v27 = (wchar_t *)((char *)Pool2 + *(unsigned int *)(a1 + 156) + 80);
    Pool2[8] = v27;
    RtlStringCchCopyNW(v27, v5, v4, v5);
  }
  PiUEventCacheObjectProperties((__int64)Pool2);
  ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
  v28 = (_QWORD *)qword_140F8CE68;
  v29 = (PVOID *)PiUEventUsermodeEventQueue;
  if ( *(PVOID **)qword_140F8CE68 != &PiUEventUsermodeEventQueue )
  {
    goto LABEL_76;
  }
  *Pool2 = &PiUEventUsermodeEventQueue;
  v25 = 1;
  Pool2[1] = v28;
  *v28 = Pool2;
  qword_140F8CE68 = (__int64)Pool2;
  KeReleaseGuardedMutex(&PiUEventUsermodeEventQueueLock);
  if ( v29 == &PiUEventUsermodeEventQueue )
  {
    v30 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'YpnP');
    if ( !v30 )
    {
      goto LABEL_38;
    }
    v30->List.Flink = 0LL;
    v30->WorkerRoutine = (void (__fastcall *)(void *))PiUEventProcessEventWorker;
    v30->Parameter = v30;
    ExQueueWorkItem(v30, NormalWorkQueue);
  }
  v26 = 1;
  if ( v3 )
  {
    if ( (byte_140EF02C4 & 2) != 0 )
    {
      v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    Object[0] = &PnpShutdownEvent;
    Object[1] = *((PVOID *)Pool2 + 3);
    Timeout.QuadPart = -10000 * (unsigned __int16)PiUEventSyncTimeoutMs;
    v31 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 1u, &Timeout, 0LL);
    Buffer = 0;
    ZwUpdateWnfStateData(&WNF_PNPB_AWAITING_RESPONSE, &Buffer, 4u, 0LL, 0LL, 0, 0);
    if ( v31 )
    {
      if ( v31 == STATUS_WAIT_1 )
      {
        if ( !IsDeviceEventVetoable || (v2 = -1073741536, !**(_DWORD **)(a1 + 48)) )
        {
          v2 = 0;
        }
        if ( (byte_140EF02C4 & 2) != 0 )
        {
          v32 = (__int64)((unsigned __int128)((*(_QWORD *)&SharedUserData.SystemTime.LowPart - v6)
                                            * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
          v33 = (v32 >> 63) + v32;
          if ( v33 > (unsigned __int16)PiUEventSyncLongRunningMs )
          {
            PiUEventGatherEventData((__int64)Pool2, &v43, &v42, &v41);
            if ( (byte_140EF02C4 & 2) != 0 )
            {
              McTemplateK0jqzjzx_EtwWriteTransfer(
                v34,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_SynchronousEventLongRunning,
                v35,
                (__int64)(Pool2 + 10),
                *((_DWORD *)Pool2 + 24),
                v43,
                v42,
                v41,
                v33);
            }
          }
        }
      }
      else if ( v31 == STATUS_TIMEOUT )
      {
        if ( (byte_140EF02C4 & 2) != 0 )
        {
          PiUEventGatherEventData((__int64)Pool2, &v43, &v42, &v41);
          McTemplateK0jqzjzx_EtwWriteTransfer(
            v36,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_SynchronousEventTimeout,
            v37,
            (__int64)(Pool2 + 10),
            *((_DWORD *)Pool2 + 24),
            v43,
            v42,
            v41,
            PiUEventSyncTimeoutMs);
        }
        v2 = 0;
      }
      else
      {
        v2 = -1073741823;
      }
    }
    else
    {
      v2 = -1073741431;
    }
    ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
    Pool2[4] = 0LL;
    Pool2[5] = 0LL;
    KeReleaseGuardedMutex(&PiUEventUsermodeEventQueueLock);
    PiUEventDereferenceEventEntry(Pool2);
  }
LABEL_65:
  if ( v47 )
  {
    PnpWatchdogTimerStart(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL));
  }
  if ( !v26 )
  {
    if ( !v25 )
    {
LABEL_72:
      if ( v3 && Pool2[3] )
      {
        PiUEventDereferenceEventEntry(Pool2);
      }
      goto LABEL_75;
    }
    ExAcquireFastMutex(&PiUEventUsermodeEventQueueLock);
    v38 = (_QWORD *)*Pool2;
    if ( *(_QWORD **)(*Pool2 + 8LL) == Pool2 )
    {
      v39 = (PVOID *)Pool2[1];
      if ( *v39 == Pool2 )
      {
        *v39 = v38;
        v38[1] = v39;
        KeReleaseGuardedMutex(&PiUEventUsermodeEventQueueLock);
        goto LABEL_72;
      }
    }
LABEL_76:
    __fastfail(3u);
  }
  return v2;
}
