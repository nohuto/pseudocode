/*
 * XREFs of DpiMiracastInterfaceChange
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiGetDeviceInstanceId
 *     DpiGetDevicePropertyDataString
 *     DpiGetDevicePropertyString
 *     DpiMiracastSendSyncUserModeRequest
 *     DxgkFreeUnicodeString
 *     memmove
 *     memset
 */

__int64 __fastcall DpiMiracastInterfaceChange(char *NotificationStructure, PVOID Context)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  SIZE_T v6; // rdx
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // r13
  char v8; // r15
  char v9; // r12
  PVOID Pool2; // rax
  __int64 v11; // rdi
  __int64 result; // rax
  const UNICODE_STRING *v13; // rdx
  NTSTATUS DeviceObjectPointer; // eax
  PKEVENT v15; // rax
  __int64 v16; // r8
  __int64 v17; // r8
  int v18; // r15d
  const void **v19; // rbx
  int DevicePropertyDataString; // eax
  __int64 v21; // r8
  unsigned int v22; // r12d
  unsigned int v23; // r15d
  SIZE_T v24; // rdx
  char *v25; // rax
  char *v26; // r9
  unsigned __int16 v27; // ax
  __int64 v28; // r8
  int DeviceInstanceId; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  __int64 v39; // rcx
  _QWORD *v40; // rax
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int16 v47; // ax
  void *v48; // rcx
  NTSTATUS v49; // eax
  __int64 v50; // rbx
  NTSTATUS LocallyUniqueId; // eax
  NTSTATUS v52; // eax
  __int64 *v53; // rax
  NTSTATUS v54; // eax
  _QWORD DestinationString[3]; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE EventHandle; // [rsp+60h] [rbp-A8h] BYREF
  __m256i SourceString; // [rsp+68h] [rbp-A0h] BYREF
  _IO_STATUS_BLOCK v58; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v59[9]; // [rsp+98h] [rbp-70h] BYREF

  memset(v59, 0, 0x88uLL);
  memset(&SourceString.m256i_u64[1], 0, 24);
  if ( NotificationStructure )
  {
    v3 = *(_QWORD *)(NotificationStructure + 20) - *(_QWORD *)&GUID_DEVINTERFACE_UMDF_MIRACAST_DIVICE_ARRIVAL.Data1;
    if ( !v3 )
    {
      v3 = *(_QWORD *)(NotificationStructure + 28) - *(_QWORD *)GUID_DEVINTERFACE_UMDF_MIRACAST_DIVICE_ARRIVAL.Data4;
    }
    if ( !v3 )
    {
      v4 = *((_QWORD *)NotificationStructure + 5);
      if ( v4 )
      {
        v5 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
        if ( !v5 )
        {
          v5 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
        }
        if ( v5 )
        {
          return 0LL;
        }
        EventHandle = 0LL;
        v58 = 0LL;
        v6 = *(unsigned __int16 *)(v4 + 2) + 792LL;
        HIDWORD(DestinationString[0]) = 0;
        DeviceAttachmentBaseRef = 0LL;
        BYTE2(DestinationString[0]) = 0;
        v8 = 0;
        v9 = 0;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'trpD');
        v11 = (__int64)Pool2;
        if ( !Pool2 )
        {
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 2466;
          return 0LL;
        }
        memset(Pool2, 0, 0x318uLL);
        *(_DWORD *)(v11 + 16) = 1953656900;
        *(_DWORD *)(v11 + 20) = 14;
        *(_DWORD *)(v11 + 420) = -1;
        *(_DWORD *)(v11 + 456) = -1;
        *(_QWORD *)(v11 + 24) = 1LL;
        *(_QWORD *)(v11 + 88) = 0LL;
        *(_DWORD *)(v11 + 32) = 1;
        *(_QWORD *)(v11 + 40) = 0LL;
        *(_DWORD *)(v11 + 48) = 0;
        KeInitializeEvent((PRKEVENT)(v11 + 56), SynchronizationEvent, 0);
        KeInitializeDpc((PRKDPC)(v11 + 520), (PKDEFERRED_ROUTINE)DpiMiracastChunkInfoCallbackDpc, (PVOID)v11);
        v13 = (const UNICODE_STRING *)*((_QWORD *)NotificationStructure + 5);
        *(_WORD *)(v11 + 144) = 0;
        *(_WORD *)(v11 + 146) = v13->MaximumLength;
        *(_QWORD *)(v11 + 152) = v11 + 792;
        RtlCopyUnicodeString((PUNICODE_STRING)(v11 + 144), v13);
        DeviceObjectPointer = IoGetDeviceObjectPointer(
                                (PUNICODE_STRING)(v11 + 144),
                                0x80000000,
                                (PFILE_OBJECT *)(v11 + 176),
                                (PDEVICE_OBJECT *)(v11 + 184));
        if ( DeviceObjectPointer < 0 )
        {
          WdLogSingleEntry1(2LL, DeviceObjectPointer);
          WdLogGlobalForLineNumber = 2525;
LABEL_38:
          v33 = *(void **)(v11 + 336);
          if ( v33 )
          {
            ExFreePoolWithTag(v33, 0);
            *(_QWORD *)(v11 + 336) = 0LL;
          }
          v34 = *(void **)(v11 + 344);
          if ( v34 )
          {
            ExFreePoolWithTag(v34, 0);
            *(_QWORD *)(v11 + 344) = 0LL;
          }
          v35 = *(void **)(v11 + 352);
          if ( v35 )
          {
            ExFreePoolWithTag(v35, 0);
            *(_QWORD *)(v11 + 352) = 0LL;
          }
          v36 = *(void **)(v11 + 360);
          if ( v36 )
          {
            ExFreePoolWithTag(v36, 0);
            *(_QWORD *)(v11 + 360) = 0LL;
          }
          v37 = *(void **)(v11 + 368);
          if ( v37 )
          {
            ExFreePoolWithTag(v37, 0);
            *(_QWORD *)(v11 + 368) = 0LL;
          }
          if ( v8 )
          {
            ObfDereferenceObject(*(PVOID *)(v11 + 176));
          }
          v38 = *(void **)(v11 + 464);
          if ( v38 )
          {
            ObfDereferenceObject(v38);
          }
          if ( *(_QWORD *)(v11 + 136) )
          {
            RtlFreeUnicodeString((PUNICODE_STRING)(v11 + 128));
          }
          if ( !BYTE2(DestinationString[0]) )
          {
            goto LABEL_58;
          }
          KeAcquireInStackQueuedSpinLock(&SpinLock, (PKLOCK_QUEUE_HANDLE)&SourceString.m256i_u64[1]);
          v39 = *(_QWORD *)v11;
          if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) == v11 )
          {
            v40 = *(_QWORD **)(v11 + 8);
            if ( *v40 == v11 )
            {
              *v40 = v39;
              *(_QWORD *)(v39 + 8) = v40;
              KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&SourceString.m256i_u64[1]);
LABEL_58:
              ExFreePoolWithTag((PVOID)v11, 0);
LABEL_75:
              if ( DeviceAttachmentBaseRef )
              {
                ObfDereferenceObject(DeviceAttachmentBaseRef);
              }
              if ( v9 )
              {
                ReleaseMiniportListMutex();
              }
              return 0LL;
            }
          }
LABEL_79:
          __fastfail(3u);
        }
        v8 = 1;
        v15 = IoCreateNotificationEvent(0LL, &EventHandle);
        *(_QWORD *)(v11 + 464) = v15;
        if ( !v15 )
        {
          WdLogSingleEntry1(2LL, -1073741801LL);
          WdLogGlobalForLineNumber = 2548;
          goto LABEL_38;
        }
        ObfReferenceObject(v15);
        ZwClose(EventHandle);
        DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(v11 + 184));
        if ( (int)DpiGetDevicePropertyDataString(
                    DeviceAttachmentBaseRef,
                    (DEVPROPKEY *)&DEVPKEY_DeviceContainer_Manufacturer,
                    v16,
                    POOL_FLAG_PAGED,
                    (_QWORD *)(v11 + 336),
                    (_DWORD *)DestinationString + 1) >= 0
          || (v18 = 0,
              (int)DpiGetDevicePropertyString(
                     DeviceAttachmentBaseRef,
                     DevicePropertyManufacturer,
                     POOL_FLAG_USE_QUOTA,
                     (_QWORD *)(v11 + 336),
                     (_DWORD *)DestinationString + 1) >= 0) )
        {
          v18 = HIDWORD(DestinationString[0]);
        }
        v19 = (const void **)(v11 + 344);
        DevicePropertyDataString = DpiGetDevicePropertyDataString(
                                     DeviceAttachmentBaseRef,
                                     (DEVPROPKEY *)&DEVPKEY_DeviceContainer_ModelName,
                                     v17,
                                     POOL_FLAG_PAGED,
                                     (_QWORD *)(v11 + 344),
                                     (_DWORD *)DestinationString + 1);
        v22 = HIDWORD(DestinationString[0]);
        if ( DevicePropertyDataString < 0 )
        {
          v22 = 0;
        }
        HIDWORD(DestinationString[0]) = v22;
        v23 = v22 + v18;
        if ( v23 )
        {
          v24 = v23 + 4LL;
          if ( v24 < 0xFFFF )
          {
            v25 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, 'trpD');
            *(_QWORD *)(v11 + 352) = v25;
            v26 = v25;
            if ( v25 )
            {
              *(_OWORD *)&DestinationString[1] = 0LL;
              if ( v23 == v22 )
              {
                v27 = DestinationString[1];
              }
              else
              {
                memmove(v25, *(const void **)(v11 + 336), v23 - v22);
                *(_WORD *)(*(_QWORD *)(v11 + 352) + 2 * ((unsigned __int64)(v23 - v22) >> 1)) = 0;
                RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], *(PCWSTR *)(v11 + 352));
                v19 = (const void **)(v11 + 344);
                *(_WORD *)(*(_QWORD *)(v11 + 352) + 2 * ((unsigned __int64)LOWORD(DestinationString[1]) >> 1)) = 32;
                v26 = *(char **)(v11 + 352);
                v27 = LOWORD(DestinationString[1]) + 2;
                LOWORD(DestinationString[1]) += 2;
              }
              WORD1(DestinationString[1]) = v23 + 4;
              if ( v22 )
              {
                memmove(&v26[2 * ((unsigned __int64)v27 >> 1)], *v19, v22);
                v27 = DestinationString[1];
              }
              *(_WORD *)(*(_QWORD *)(v11 + 352) + 2 * ((unsigned __int64)(v22 + v27) >> 1)) = 0;
            }
          }
        }
        DpiGetDevicePropertyDataString(
          DeviceAttachmentBaseRef,
          (DEVPROPKEY *)&DEVPKEY_DeviceContainer_ModelNumber,
          v21,
          POOL_FLAG_PAGED,
          (_QWORD *)(v11 + 360),
          (_DWORD *)DestinationString + 1);
        DpiGetDevicePropertyDataString(
          DeviceAttachmentBaseRef,
          (DEVPROPKEY *)&DEVPKEY_Device_FriendlyName,
          v28,
          POOL_FLAG_PAGED,
          (_QWORD *)(v11 + 368),
          (_DWORD *)DestinationString + 1);
        SourceString.m256i_i64[0] = 0LL;
        DeviceInstanceId = DpiGetDeviceInstanceId(DeviceAttachmentBaseRef, (ULONG_PTR *)&SourceString);
        if ( DeviceInstanceId < 0 )
        {
          WdLogSingleEntry1(2LL, DeviceInstanceId);
          v9 = 0;
          WdLogGlobalForLineNumber = 2731;
LABEL_37:
          v8 = 1;
          goto LABEL_38;
        }
        RtlInitUnicodeString((PUNICODE_STRING)(v11 + 160), (PCWSTR)SourceString.m256i_i64[0]);
        v32 = DpiMiracastSendSyncUserModeRequest(v11, 0x230800u, v30, v31, v59, 0x88u, &v58);
        if ( v32 >= 0 )
        {
          if ( v58.Information >= 0x88 )
          {
            v41 = v59[1];
            *(_OWORD *)(v11 + 204) = v59[0];
            v42 = v59[2];
            *(_OWORD *)(v11 + 220) = v41;
            v43 = v59[3];
            *(_OWORD *)(v11 + 236) = v42;
            v44 = v59[4];
            *(_OWORD *)(v11 + 252) = v43;
            v45 = v59[5];
            *(_OWORD *)(v11 + 268) = v44;
            v46 = v59[6];
            *(_OWORD *)(v11 + 284) = v45;
            *(_OWORD *)(v11 + 300) = v46;
            v47 = v59[8];
            *(_OWORD *)(v11 + 316) = v59[7];
            *(_WORD *)(v11 + 332) = v47;
            v48 = (void *)DWORD1(v59[8]);
            *(_WORD *)(v11 + 332) = 0;
            v49 = PsLookupProcessByProcessId(v48, (PEPROCESS *)(v11 + 104));
            if ( v49 >= 0 )
            {
              ObfDereferenceObject(*(PVOID *)(v11 + 104));
              AcquireMiniportListMutex();
              v50 = qword_14016C3D0;
              v9 = 1;
              while ( (__int64 *)v50 != &qword_14016C3D0 )
              {
                if ( !RtlCompareUnicodeString(
                        *((PCUNICODE_STRING *)NotificationStructure + 5),
                        (PCUNICODE_STRING)(v50 + 144),
                        0) )
                {
                  goto LABEL_36;
                }
                v50 = *(_QWORD *)v50;
              }
              LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)(v11 + 96));
              if ( LocallyUniqueId >= 0 )
              {
                v52 = IoRegisterDeviceInterface(
                        DeviceAttachmentBaseRef,
                        &GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL,
                        0LL,
                        (PUNICODE_STRING)(v11 + 128));
                if ( v52 >= 0 )
                {
                  KeAcquireInStackQueuedSpinLock(&SpinLock, (PKLOCK_QUEUE_HANDLE)&SourceString.m256i_u64[1]);
                  v53 = (__int64 *)qword_14016C3D8;
                  if ( *(__int64 **)qword_14016C3D8 != &qword_14016C3D0 )
                  {
                    goto LABEL_79;
                  }
                  *(_QWORD *)v11 = &qword_14016C3D0;
                  *(_QWORD *)(v11 + 8) = v53;
                  *v53 = v11;
                  qword_14016C3D8 = v11;
                  BYTE2(DestinationString[0]) = 1;
                  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&SourceString.m256i_u64[1]);
                  v54 = IoRegisterPlugPlayNotification(
                          EventCategoryTargetDeviceChange,
                          0,
                          *(PVOID *)(v11 + 176),
                          (PDRIVER_OBJECT)g_pDriverObject,
                          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DpiMiracastTargetDeviceChange,
                          (PVOID)v11,
                          (PVOID *)(v11 + 400));
                  if ( v54 >= 0 )
                  {
                    IoSetDeviceInterfaceState((PUNICODE_STRING)(v11 + 128), 1u);
                    goto LABEL_75;
                  }
                  WdLogSingleEntry1(2LL, v54);
                  WdLogGlobalForLineNumber = 2909;
                }
                else
                {
                  WdLogSingleEntry1(2LL, v52);
                  WdLogGlobalForLineNumber = 2870;
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, LocallyUniqueId);
                WdLogGlobalForLineNumber = 2851;
              }
              goto LABEL_36;
            }
            WdLogSingleEntry1(2LL, v49);
            WdLogGlobalForLineNumber = 2798;
          }
          else
          {
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 2769;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v32);
          WdLogGlobalForLineNumber = 2759;
        }
        v9 = 0;
LABEL_36:
        DxgkFreeUnicodeString((struct _UNICODE_STRING *)(v11 + 160));
        goto LABEL_37;
      }
    }
  }
  WdLogSingleEntry1(2LL, -1073741585LL);
  result = 3221225711LL;
  WdLogGlobalForLineNumber = 2427;
  return result;
}
