/*
 * XREFs of PnpDeviceEventWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IoSetActivityIdThread
 *     KeReleaseGuardedMutex
 *     KeReleaseMutex
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PiUEventNotifyUserMode
 *     PnpActivatePdcForDeviceEvent
 *     PnpAllocateAndEnableEventWatchdog
 *     PnpCompleteDeviceEvent
 *     PnpDisableAndFreeEventWatchdog
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpProcessCustomDeviceEvent
 *     PnpProcessDeferredRegistrations
 *     PnpProcessTargetDeviceEvent
 *     RtlInitUnicodeString
 */

void __fastcall PnpDeviceEventWorker(PVOID P)
{
  char v2; // si
  __int64 v3; // rdx
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r9d
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  PVOID Pa; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-30h] BYREF

  ActivityId = 0LL;
  DestinationString = 0LL;
  *(_QWORD *)&PnpDeviceEventThread = KeGetCurrentThread();
  if ( KeWaitForSingleObject((PVOID)(PnpDeviceEventList + 8), Executive, 0, 0, 0LL) < 0 )
  {
    ExAcquireFastMutex(&PnpNotificationInProgressLock);
    KeSetEvent(&PnpEventQueueEmpty, 0, 0);
    BYTE3(NlsMbOemCodePageTag) = 0;
    KeReleaseGuardedMutex(&PnpNotificationInProgressLock);
    *(_QWORD *)&PnpDeviceEventThread = 0LL;
    return;
  }
  while ( 1 )
  {
    v2 = 0;
    ExAcquireFastMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
    v3 = PnpDeviceEventList;
    v4 = (_QWORD *)(PnpDeviceEventList + 120);
    v5 = *(_QWORD **)(PnpDeviceEventList + 120);
    if ( v5 == (_QWORD *)(PnpDeviceEventList + 120) )
    {
      break;
    }
    if ( (_QWORD *)v5[1] != v4 || (v6 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v6;
    *(_QWORD *)(v6 + 8) = v4;
    v5[1] = v5;
    *v5 = v5;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v3 + 64));
    Pa = v5;
    v7 = *(_QWORD *)&CPER_EMPTY_GUID.Data1 - v5[11];
    if ( *(_QWORD *)&CPER_EMPTY_GUID.Data1 == v5[11] )
    {
      v7 = *(_QWORD *)CPER_EMPTY_GUID.Data4 - v5[12];
    }
    if ( v7 )
    {
      ActivityId = *(GUID *)(v5 + 11);
      IoSetActivityIdThread(&ActivityId);
      v2 = 1;
    }
    v8 = v5[20];
    v9 = 0;
    if ( v8 && !*(_QWORD *)(*(_QWORD *)(v8 + 312) + 40LL) )
    {
      v9 = -1073741810;
    }
    if ( PnpShutdownEvent.Header.SignalState
      && !_InterlockedCompareExchange64((volatile signed __int64 *)&PnpDeviceActionThread, 0LL, 0LL) )
    {
      v9 = -1073741431;
      goto LABEL_15;
    }
    if ( v9 >= 0 )
    {
      v5[13] = PnpAllocateAndEnableEventWatchdog((__int64)v5);
      PnpActivatePdcForDeviceEvent((__int64)v5, v10, v11, v12);
      v13 = *((_DWORD *)v5 + 34);
      if ( v13 > 6 )
      {
        v18 = v13 - 7;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 && (unsigned int)(v20 - 1) >= 2 )
            {
              goto LABEL_44;
            }
            v17 = PiUEventNotifyUserMode((__int64)v5);
LABEL_28:
            v9 = v17;
          }
        }
      }
      else
      {
        if ( v13 == 6 )
        {
          goto LABEL_14;
        }
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( !v15 )
            {
              RtlInitUnicodeString(&DestinationString, (PCWSTR)v5 + 92);
              PnpNotifyDeviceClassChange((__int128 *)(v5 + 15), (_DWORD *)v5 + 42, (__int64)&DestinationString);
LABEL_33:
              PiUEventNotifyUserMode((__int64)v5);
              v9 = 0;
LABEL_15:
              PnpDisableAndFreeEventWatchdog((__int64)Pa);
              PnpCompleteDeviceEvent(Pa, v9);
              goto LABEL_16;
            }
            v16 = v15 - 1;
            if ( v16 )
            {
              if ( v16 != 1 )
              {
LABEL_44:
                v9 = -1073741823;
                goto LABEL_15;
              }
              goto LABEL_33;
            }
            v17 = PnpProcessCustomDeviceEvent((__int64 *)&Pa);
          }
          else
          {
            v17 = PnpProcessTargetDeviceEvent((const void **)&Pa);
          }
          goto LABEL_28;
        }
        v9 = PiUEventNotifyUserMode((__int64)v5);
        if ( v9 >= 0 )
        {
          PnpNotifyHwProfileChange((GUID *)(v5 + 15), (_DWORD *)v5[6], (UNICODE_STRING *)v5[7]);
        }
      }
    }
LABEL_14:
    if ( v9 != 259 )
    {
      goto LABEL_15;
    }
LABEL_16:
    PnpProcessDeferredRegistrations();
    if ( v2 )
    {
      IoSetActivityIdThread(0LL);
    }
  }
  ExAcquireFastMutex(&PnpNotificationInProgressLock);
  KeSetEvent(&PnpEventQueueEmpty, 0, 0);
  BYTE3(NlsMbOemCodePageTag) = 0;
  PnpProcessDeferredRegistrations();
  KeReleaseGuardedMutex(&PnpNotificationInProgressLock);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
  if ( P )
  {
    ExFreePoolWithTag(P, 'LpnP');
  }
  *(_QWORD *)&PnpDeviceEventThread = 0LL;
  KeReleaseMutex((PRKMUTEX)(PnpDeviceEventList + 8), 0);
}
