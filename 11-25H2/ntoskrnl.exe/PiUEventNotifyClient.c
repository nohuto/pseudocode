/*
 * XREFs of PiUEventNotifyClient
 * Callers:
 *     PiUEventNotifyDeviceInstanceChange
 *     PiUEventNotifyDeviceInstancePropertyChange
 *     PiUEventNotifyDeviceInterfaceChange
 *     PiUEventNotifyTargetDeviceChange
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     KeReleaseGuardedMutex
 *     McTemplateK0qqzqqjqzjztd_EtwWriteTransfer
 *     McTemplateK0qqzqqjqzjztx_EtwWriteTransfer
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventFreeProcessImagePath
 *     PiUEventGatherEventData
 *     PiUEventGetProcessImagePath
 *     PiUEventIsClientStuck
 *     PiUEventNotifyClientPendingEvent
 *     PiUEventQueuePendingEvent
 *     PiUEventReferenceEventEntry
 */

__int64 __fastcall PiUEventNotifyClient(__int64 a1, __int64 a2)
{
  int v2; // edi
  _FAST_MUTEX *v4; // rcx
  char v6; // si
  _QWORD *Pool2; // rsi
  __int64 *v9; // r14
  __int64 v10; // r8
  _FAST_MUTEX *v11; // rcx
  const WCHAR *v12[6]; // [rsp+80h] [rbp+27h] BYREF
  const wchar_t *v13; // [rsp+C8h] [rbp+6Fh] BYREF
  const wchar_t *v14; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v15; // [rsp+D8h] [rbp+7Fh] BYREF

  v2 = 0;
  v4 = *(_FAST_MUTEX **)(a2 + 16);
  v12[0] = 0LL;
  v6 = 0;
  v15 = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  ExAcquireFastMutex(v4);
  if ( *(_BYTE *)(a2 + 140) )
  {
    if ( PiUEventIsClientStuck(a2) )
    {
      ++*(_DWORD *)(a2 + 136);
      v6 = 1;
      if ( byte_140EF0314 < 0 )
      {
        PiUEventGatherEventData(a1, v12, &v15, &v14);
        PiUEventGetProcessImagePath(*(void **)(a2 + 48), &v13);
        if ( byte_140EF0314 < 0 )
        {
          McTemplateK0qqzqqjqzjztx_EtwWriteTransfer(
            a1 + 80,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_UEvent_ClientStuck,
            v10,
            *(_DWORD *)(a2 + 132),
            *(_DWORD *)(a2 + 48),
            v13,
            *(_DWORD *)(a2 + 128),
            *(_DWORD *)(a2 + 136),
            a1 + 80,
            *(_DWORD *)(a1 + 96),
            v12[0],
            v15,
            v14,
            *(_BYTE *)(a1 + 76),
            0);
        }
        PiUEventFreeProcessImagePath((void **)&v13);
      }
    }
  }
  else
  {
    v6 = 1;
  }
  KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(a2 + 16));
  if ( !v6 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'YpnP');
    if ( Pool2 )
    {
      PiUEventReferenceEventEntry(a1);
      Pool2[3] = a1;
      ExAcquireFastMutex(*(PKGUARDED_MUTEX *)(a2 + 16));
      v2 = PiUEventQueuePendingEvent(a2, Pool2);
      if ( v2 < 0 )
      {
        v9 = *(__int64 **)(a2 + 112);
        if ( (byte_140EF0315 & 1) != 0 )
        {
          PiUEventGatherEventData(v9[3], v12, &v15, &v14);
          PiUEventGetProcessImagePath(*(void **)(a2 + 48), &v13);
          if ( (byte_140EF0315 & 1) != 0 )
          {
            McTemplateK0qqzqqjqzjztd_EtwWriteTransfer(
              v9[3],
              (const EVENT_DESCRIPTOR *)KMPnPEvt_UEvent_QueueFullDropHead,
              (unsigned int)(*(_DWORD *)(a2 + 136) + 1),
              *(_DWORD *)(a2 + 132),
              *(_DWORD *)(a2 + 48),
              v13,
              *(_DWORD *)(a2 + 128),
              *(_BYTE *)(a2 + 136) + 1,
              v9[3] + 80,
              *(_DWORD *)(v9[3] + 96),
              v12[0],
              v15,
              v14,
              *(_BYTE *)(v9[3] + 76),
              v2);
          }
          PiUEventFreeProcessImagePath((void **)&v13);
        }
        PiUEventDequeuePendingEventWorker(a2, v9, 0, 0);
        ++*(_DWORD *)(a2 + 136);
        v2 = PiUEventQueuePendingEvent(a2, Pool2);
      }
      if ( v2 < 0 )
      {
        v11 = *(_FAST_MUTEX **)(a2 + 16);
        ++*(_DWORD *)(a2 + 136);
        KeReleaseGuardedMutex(v11);
        if ( byte_140EF0314 < 0 )
        {
          PiUEventGatherEventData(Pool2[3], v12, &v15, &v14);
          PiUEventGetProcessImagePath(*(void **)(a2 + 48), &v13);
          if ( byte_140EF0314 < 0 )
          {
            McTemplateK0qqzqqjqzjztd_EtwWriteTransfer(
              Pool2[3],
              (const EVENT_DESCRIPTOR *)KMPnPEvt_UEvent_CouldNotQueueEvent,
              (unsigned int)(*(_DWORD *)(a2 + 136) + 1),
              *(_DWORD *)(a2 + 132),
              *(_DWORD *)(a2 + 48),
              v13,
              *(_DWORD *)(a2 + 128),
              *(_BYTE *)(a2 + 136) + 1,
              Pool2[3] + 80LL,
              *(_DWORD *)(Pool2[3] + 96LL),
              v12[0],
              v15,
              v14,
              *(_BYTE *)(Pool2[3] + 76LL),
              v2);
          }
          PiUEventFreeProcessImagePath((void **)&v13);
        }
      }
      else
      {
        Pool2[2] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(a2 + 16));
        PiUEventNotifyClientPendingEvent(a2);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v2;
}
