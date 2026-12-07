/*
 * XREFs of IoRegisterPlugPlayNotification
 * Callers:
 *     CmpHiveCacheSubscribePnpNotifications
 *     ExpAcquirePrmInterface
 *     HalpAddDevice
 *     Phase1InitializationIoReady
 *     PoInitDriverServices
 *     PopConnectToPolicyDevice
 *     PopHandleCancelQueryRemove
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterTargetDeviceProtection
 *     SbpWaitForVmbus
 *     SmKmStoreFileCreate
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage
 *     IoGetDeviceInterfaces
 *     IopGetSessionIdFromSymbolicName
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByPointerWithTag
 *     PiRegisterKernelSoftRestartNotification
 *     PnpDeferNotification
 *     PnpGetRelatedTargetDevice
 *     PnpInitializeNotifyEntry
 *     PnpNotifyDriverCallback
 *     PsGetCurrentServerSilo
 *     PsGetServerSiloServiceSessionId
 *     RtlInitUnicodeString
 */

NTSTATUS __stdcall IoRegisterPlugPlayNotification(
        IO_NOTIFICATION_EVENT_CATEGORY EventCategory,
        ULONG EventCategoryFlags,
        PVOID EventCategoryData,
        PDRIVER_OBJECT DriverObject,
        PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine,
        PVOID Context,
        PVOID *NotificationEntry)
{
  char v9; // r13
  NTSTATUS result; // eax
  __int32 v12; // ebx
  __int32 v13; // ebx
  __int32 v14; // ebx
  NTSTATUS RelatedTargetDevice; // ebx
  GUID *Pool2; // rdi
  __int64 v17; // r14
  GUID **v18; // rdx
  void *v19; // rcx
  GUID *v20; // r12
  char *v21; // rax
  char **v22; // rdx
  WCHAR *v23; // rsi
  _EJOB *CurrentServerSilo; // rax
  struct _KTHREAD *CurrentThread; // rax
  _FAST_MUTEX *v26; // rcx
  ULONG v27; // edx
  int SessionIdFromSymbolicName; // eax
  GUID *v29; // rax
  GUID **v30; // rax
  __int64 v31; // [rsp+30h] [rbp-51h] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+38h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-41h] BYREF
  int v34; // [rsp+50h] [rbp-31h] BYREF
  GUID v35; // [rsp+54h] [rbp-2Dh]
  GUID v36; // [rsp+64h] [rbp-1Dh]
  _BYTE v37[12]; // [rsp+74h] [rbp-Dh] BYREF

  v9 = EventCategoryFlags;
  *NotificationEntry = 0LL;
  result = ObReferenceObjectByPointerWithTag(DriverObject, 0, IoDriverObjectType, 0, 'NpnP');
  if ( result >= 0 )
  {
    if ( EventCategory == EventCategoryReserved )
    {
      goto LABEL_39;
    }
    v12 = EventCategory - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( !v14 )
        {
          v31 = 0LL;
          RelatedTargetDevice = PnpGetRelatedTargetDevice((PFILE_OBJECT)EventCategoryData, &v31);
          if ( RelatedTargetDevice >= 0 )
          {
            Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x70uLL, 'CpnP');
            if ( Pool2 )
            {
              RelatedTargetDevice = PnpInitializeNotifyEntry(
                                      (__int64)Pool2,
                                      3,
                                      (__int64)CallbackRoutine,
                                      (__int64)Context,
                                      (__int64)DriverObject,
                                      (__int64)&PnpTargetDeviceNotifyLock);
              if ( RelatedTargetDevice < 0 )
              {
                ExFreePoolWithTag(Pool2, 'CpnP');
                v19 = *(void **)(v31 + 32);
              }
              else
              {
                *(_QWORD *)&Pool2[5].Data1 = EventCategoryData;
                v17 = v31;
                *(_QWORD *)Pool2[5].Data4 = *(_QWORD *)(v31 + 32);
                RelatedTargetDevice = PnpDeferNotification((__int64)Pool2);
                if ( RelatedTargetDevice >= 0 )
                {
                  ExAcquireFastMutex(&PnpTargetDeviceNotifyLock);
                  v18 = *(GUID ***)(v17 + 480);
                  if ( *v18 != (GUID *)(v17 + 472) )
                  {
                    goto LABEL_11;
                  }
                  *(_QWORD *)&Pool2->Data1 = v17 + 472;
                  v26 = &PnpTargetDeviceNotifyLock;
                  *(_QWORD *)Pool2->Data4 = v18;
                  *v18 = Pool2;
                  *(_QWORD *)(v17 + 480) = Pool2;
                  goto LABEL_31;
                }
                ExFreePoolWithTag(Pool2, 'CpnP');
                v19 = *(void **)(v17 + 32);
              }
              ObfDereferenceObject(v19);
              goto LABEL_14;
            }
            ObfDereferenceObject(*(PVOID *)(v31 + 32));
            goto LABEL_41;
          }
LABEL_14:
          ObfDereferenceObjectWithTag(DriverObject, 'NpnP');
          return RelatedTargetDevice;
        }
        if ( v14 == 1 )
        {
          RelatedTargetDevice = PiRegisterKernelSoftRestartNotification(
                                  (__int64)DriverObject,
                                  (__int64)CallbackRoutine,
                                  (__int64)Context,
                                  NotificationEntry);
          if ( RelatedTargetDevice >= 0 )
          {
            return RelatedTargetDevice;
          }
          goto LABEL_14;
        }
LABEL_39:
        RelatedTargetDevice = STATUS_INVALID_PARAMETER_1;
        goto LABEL_14;
      }
      Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, 'DpnP');
      if ( Pool2 )
      {
        RelatedTargetDevice = PnpInitializeNotifyEntry(
                                (__int64)Pool2,
                                2,
                                (__int64)CallbackRoutine,
                                (__int64)Context,
                                (__int64)DriverObject,
                                (__int64)&PnpDeviceClassNotifyLock);
        if ( RelatedTargetDevice < 0 )
        {
          goto LABEL_14;
        }
        v20 = Pool2 + 5;
        Pool2[5] = *(GUID *)EventCategoryData;
        RelatedTargetDevice = PnpDeferNotification((__int64)Pool2);
        if ( RelatedTargetDevice >= 0 )
        {
          ExAcquireFastMutex(&PnpDeviceClassNotifyLock);
          v21 = (char *)&PnpDeviceClassNotifyList
              + 16
              * ((v20->Data1 + *(_DWORD *)&Pool2[5].Data2 + *(_DWORD *)Pool2[5].Data4 + *(_DWORD *)&Pool2[5].Data4[4])
               % 0xD);
          v22 = (char **)*((_QWORD *)v21 + 1);
          if ( *v22 == v21 )
          {
            *(_QWORD *)&Pool2->Data1 = v21;
            *(_QWORD *)Pool2->Data4 = v22;
            *v22 = (char *)Pool2;
            *((_QWORD *)v21 + 1) = Pool2;
            KeReleaseGuardedMutex(&PnpDeviceClassNotifyLock);
            if ( (v9 & 1) == 0 )
            {
LABEL_32:
              *NotificationEntry = Pool2;
              return RelatedTargetDevice;
            }
            v34 = 3145729;
            DestinationString = 0LL;
            SymbolicLinkList = 0LL;
            memset(v37, 0, sizeof(v37));
            v35 = GUID_DEVICE_INTERFACE_ARRIVAL;
            v36 = *v20;
            RelatedTargetDevice = IoGetDeviceInterfaces(Pool2 + 5, 0LL, 0, &SymbolicLinkList);
            if ( RelatedTargetDevice >= 0 )
            {
              v23 = SymbolicLinkList;
              if ( *SymbolicLinkList )
              {
                do
                {
                  RtlInitUnicodeString(&DestinationString, v23);
                  *(_QWORD *)&v37[4] = &DestinationString;
                  CurrentServerSilo = PsGetCurrentServerSilo();
                  if ( *(_DWORD *)&Pool2[1].Data2 == PsGetServerSiloServiceSessionId(CurrentServerSilo)
                    || (SessionIdFromSymbolicName = IopGetSessionIdFromSymbolicName(*(__int64 *)&v37[4]),
                        SessionIdFromSymbolicName == -1)
                    || *(_DWORD *)&Pool2[1].Data2 == SessionIdFromSymbolicName )
                  {
                    Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage();
                    CurrentThread = KeGetCurrentThread();
                    --CurrentThread->KernelApcDisable;
                    ExAcquireResourceExclusiveLite(*(PERESOURCE *)Pool2[4].Data4, 1u);
                    PnpNotifyDriverCallback((__int64)Pool2, (__int64)&v34, &v31);
                    Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage();
                    ExReleaseResourceLite(*(PERESOURCE *)Pool2[4].Data4);
                    KeLeaveCriticalRegion();
                  }
                  v23 += ((unsigned __int64)DestinationString.Length >> 1) + 1;
                }
                while ( *v23 );
                v23 = SymbolicLinkList;
              }
              ExFreePoolWithTag(v23, 0);
              goto LABEL_32;
            }
            goto LABEL_14;
          }
LABEL_11:
          __fastfail(3u);
        }
        v27 = 1148218960;
        goto LABEL_34;
      }
    }
    else
    {
      v29 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, '9pnP');
      Pool2 = v29;
      if ( v29 )
      {
        RelatedTargetDevice = PnpInitializeNotifyEntry(
                                (__int64)v29,
                                1,
                                (__int64)CallbackRoutine,
                                (__int64)Context,
                                (__int64)DriverObject,
                                (__int64)&PnpHwProfileNotifyLock);
        if ( RelatedTargetDevice < 0 )
        {
          goto LABEL_14;
        }
        RelatedTargetDevice = PnpDeferNotification((__int64)Pool2);
        if ( RelatedTargetDevice >= 0 )
        {
          ExAcquireFastMutex(&PnpHwProfileNotifyLock);
          v30 = (GUID **)qword_140FDAFE0;
          if ( *(PVOID **)qword_140FDAFE0 == &PnpProfileNotifyList )
          {
            *(_QWORD *)&Pool2->Data1 = &PnpProfileNotifyList;
            v26 = &PnpHwProfileNotifyLock;
            *(_QWORD *)Pool2->Data4 = v30;
            *v30 = Pool2;
            qword_140FDAFE0 = (__int64)Pool2;
LABEL_31:
            KeReleaseGuardedMutex(v26);
            goto LABEL_32;
          }
          goto LABEL_11;
        }
        v27 = 963669584;
LABEL_34:
        ExFreePoolWithTag(Pool2, v27);
        goto LABEL_14;
      }
    }
LABEL_41:
    RelatedTargetDevice = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_14;
  }
  return result;
}
