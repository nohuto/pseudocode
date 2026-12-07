/*
 * XREFs of PiSwIrpStartCreateWorker
 * Callers:
 *     PiSwIrpStartCreate
 *     PiSwStartCreate
 * Callees:
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     IoInvalidateDeviceRelations
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zztt_EtwWriteTransfer
 *     McTemplateK0zzzdzzq_EtwWriteTransfer
 *     memmove
 *     ObfDereferenceObject
 *     PiSwBusRelationAdd
 *     PiSwBusRelationRemove
 *     PiSwDeviceCreate
 *     PiSwDeviceDereference
 *     PiSwDoesCreateChangesRequireReEnum
 *     PiSwFindPdoAssociation
 *     PiSwFreeInterfaceList
 *     PiSwInstanceInfoInit
 *     PiSwIrpCleanup
 *     PiSwLock
 *     PiSwPnPInfoFree
 *     PiSwPnPInfoInit
 *     PiSwPropertySet
 *     PiSwQueuedCreateInfoCreate
 *     PiSwQueuedCreateInfoFree
 *     PiSwValidateCreateData
 *     PnpCopyDevPropertyArray
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpFreeDevPropertyArray
 *     PsGetCurrentThreadProcessId
 *     RtlDeleteElementGenericTableAvl
 *     RtlInitUnicodeString
 *     RtlInsertElementGenericTableAvl
 *     RtlStringCbCopyW
 *     RtlStringCbLengthW
 */

__int64 __fastcall PiSwIrpStartCreateWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  struct _DEVICE_OBJECT *v3; // r14
  struct _DEVICE_OBJECT *v4; // r12
  char v5; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  int Data; // ebx
  __int64 v11; // r8
  PVOID *inserted; // rax
  _QWORD *v14; // rcx
  __int64 v15; // r8
  void *v16; // r11
  const wchar_t **v17; // rcx
  BOOLEAN v18; // bl
  int v19; // eax
  int v20; // eax
  int v21; // eax
  PVOID v22; // r8
  PVOID Pool2; // rax
  NTSTATUS v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  _DWORD *v29; // rcx
  PVOID *v30; // rdx
  void *v31; // rcx
  struct _DEVICE_OBJECT *v32; // rax
  _QWORD *v33; // rbx
  void *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  PVOID v40; // rcx
  PVOID *v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r8
  void *v44; // rcx
  __int64 v45; // r8
  int CurrentThreadProcessId; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  PVOID *Buffer; // [rsp+50h] [rbp-30h] BYREF
  PVOID v50; // [rsp+58h] [rbp-28h] BYREF
  size_t pcbLength; // [rsp+60h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-18h] BYREF
  BOOLEAN NewElement; // [rsp+C8h] [rbp+48h] BYREF
  int v54; // [rsp+D0h] [rbp+50h] BYREF
  PVOID P; // [rsp+D8h] [rbp+58h] BYREF

  v2 = 0LL;
  Buffer = 0LL;
  P = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  NewElement = 0;
  v5 = 0;
  pcbLength = 0LL;
  DestinationString = 0LL;
  Data = PiSwValidateCreateData(a1);
  if ( Data < 0 )
  {
    goto LABEL_7;
  }
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zzzdzzq_EtwWriteTransfer(
      v9,
      v8,
      v11,
      *(const wchar_t **)a1,
      *(const wchar_t **)(a1 + 16),
      *(const wchar_t **)(a1 + 8),
      *(_DWORD *)(a1 + 64),
      *(const wchar_t **)(a1 + 72),
      *(const wchar_t **)(a1 + 80),
      *(_DWORD *)(a1 + 104));
  }
  PiSwLock(v9, v8);
  if ( a2 )
  {
    v2 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(*(_QWORD *)(v2 + 48) + 32LL) )
    {
      Data = -1073741637;
      goto LABEL_6;
    }
  }
  Data = PiSwDeviceCreate(&Buffer);
  if ( Data >= 0 )
  {
    Data = PiSwInstanceInfoInit(Buffer + 1, a1);
    if ( Data >= 0 )
    {
      inserted = (PVOID *)RtlInsertElementGenericTableAvl(&PiSwDeviceInstanceTable, &Buffer, 8u, &NewElement);
      LOBYTE(v16) = 0;
      if ( !inserted )
      {
        goto LABEL_63;
      }
      v17 = (const wchar_t **)*inserted;
      v18 = NewElement;
      P = *inserted;
      if ( (byte_140EF0314 & 0x40) != 0 )
      {
        McTemplateK0zzd_EtwWriteTransfer(
          (__int64)v17,
          (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_InstanceTable_Add,
          v15,
          v17[1],
          v17[2],
          NewElement == 0);
        v17 = (const wchar_t **)P;
      }
      if ( v18 )
      {
        Buffer = 0LL;
        _InterlockedIncrement((volatile signed __int32 *)v17);
        v19 = PiSwPnPInfoInit((__int64)P + 24, a1, v15);
        LOBYTE(v16) = 0;
        Data = v19;
        if ( v19 < 0 )
        {
          goto LABEL_64;
        }
        *((_DWORD *)P + 40) = *(_DWORD *)(a1 + 88);
        if ( !*(_QWORD *)(a1 + 96) )
        {
          goto LABEL_35;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)(a1 + 88), 'WpnP');
        LOBYTE(v16) = 0;
        *((_QWORD *)P + 19) = Pool2;
        v14 = (_QWORD *)*((_QWORD *)P + 19);
        if ( v14 )
        {
          memmove(v14, *(const void **)(a1 + 96), *(unsigned int *)(a1 + 88));
LABEL_35:
          v20 = PnpCopyDevPropertyArray(
                  *(_DWORD *)(a1 + 104),
                  *(_QWORD *)(a1 + 112),
                  v15,
                  (_DWORD *)P + 44,
                  (PVOID *)P + 21);
          LOBYTE(v16) = 0;
          Data = v20;
          if ( v20 < 0 )
          {
            goto LABEL_64;
          }
          v21 = PiSwBusRelationAdd(*(wchar_t **)(a1 + 8), (__int64)P, v15);
          LOBYTE(v16) = 0;
          Data = v21;
          if ( v21 < 0 )
          {
            goto LABEL_64;
          }
          *((_DWORD *)P + 41) = PsGetCurrentThreadProcessId();
LABEL_38:
          v3 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag(*((_QWORD *)P + 14), 0x746C6644u);
LABEL_39:
          v16 = 0LL;
LABEL_40:
          v5 = 1;
          goto LABEL_41;
        }
LABEL_63:
        Data = -1073741670;
        goto LABEL_64;
      }
      _InterlockedIncrement((volatile signed __int32 *)v17);
      v22 = P;
      if ( (*((_DWORD *)P + 1) & 1) != 0 )
      {
        Data = -1073741771;
        goto LABEL_6;
      }
      if ( (byte_140EF0314 & 0x40) != 0 )
      {
        McTemplateK0zztt_EtwWriteTransfer(
          (*((_DWORD *)P + 1) >> 1) & 1,
          (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_EnumerationStatus,
          (__int64)P,
          *((const wchar_t **)P + 1),
          *((const wchar_t **)P + 2),
          (*((_DWORD *)P + 1) & 2) != 0,
          *((_QWORD *)P + 15) != 0LL);
        v22 = P;
      }
      if ( (*((_DWORD *)v22 + 1) & 2) == 0 )
      {
        v25 = *((_QWORD *)v22 + 15);
        if ( v25 )
        {
          v26 = *(unsigned int *)(*(_QWORD *)(v25 + 64) + 8LL);
          if ( (v26 & 2) == 0 )
          {
            if ( !PiSwDoesCreateChangesRequireReEnum((__int64)v22, a1) )
            {
              v54 = 0;
              v50 = 0LL;
              if ( (byte_140EF0314 & 0x40) != 0 )
              {
                McTemplateK0zz_EtwWriteTransfer(
                  v26,
                  (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_PropertyUpdate,
                  v27,
                  *((const wchar_t **)P + 1),
                  *((const wchar_t **)P + 2));
              }
              v28 = PnpCopyDevPropertyArray(*(_DWORD *)(a1 + 104), *(_QWORD *)(a1 + 112), v27, &v54, &v50);
              v16 = 0LL;
              Data = v28;
              if ( v28 < 0 )
              {
                goto LABEL_6;
              }
              v29 = P;
              v30 = (PVOID *)*((_QWORD *)P + 21);
              if ( v30 )
              {
                PnpFreeDevPropertyArray(*((_DWORD *)P + 44), v30, 0x57706E50u);
                v29 = P;
                v16 = 0LL;
              }
              v29[44] = v54;
              v14 = P;
              *((_QWORD *)P + 21) = v50;
LABEL_41:
              if ( !a2 )
              {
                goto LABEL_42;
              }
              if ( v5 )
              {
                _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)PiSwIrpCancelStartCreate);
                if ( !*(_BYTE *)(a2 + 68) )
                {
                  *((_QWORD *)P + 18) = a2;
                  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
                  goto LABEL_42;
                }
                Data = -1073741536;
              }
              else
              {
                v24 = RtlStringCbCopyW(
                        *(NTSTRSAFE_PWSTR *)(a2 + 24),
                        *(unsigned int *)(v2 + 8),
                        *((NTSTRSAFE_PCWSTR *)P + 10));
                LOBYTE(v16) = 0;
                Data = v24;
                if ( v24 >= 0 )
                {
                  Data = RtlStringCbLengthW(*(STRSAFE_PCNZWCH *)(a2 + 24), *(unsigned int *)(v2 + 8), &pcbLength);
                  if ( Data >= 0 )
                  {
LABEL_42:
                    *((_DWORD *)P + 1) |= 1u;
                    if ( a2 )
                    {
                      v14 = *(_QWORD **)(v2 + 48);
                      v14[4] = P;
                      P = v16;
                    }
                    if ( v3 )
                    {
                      IoInvalidateDeviceRelations(v3, SingleBusRelations);
                      LOBYTE(v16) = 0;
                    }
                    if ( v4 )
                    {
                      IoInvalidateDeviceRelations(v4, SingleBusRelations);
                      LOBYTE(v16) = 0;
                    }
                    if ( Data >= 0 )
                    {
                      goto LABEL_6;
                    }
                  }
                }
              }
LABEL_64:
              if ( NewElement != (_BYTE)v16 )
              {
                if ( (byte_140EF0314 & 0x40) != 0 )
                {
                  McTemplateK0zz_EtwWriteTransfer(
                    (__int64)v14,
                    (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_InstanceTable_Remove,
                    v15,
                    *((const wchar_t **)P + 1),
                    *((const wchar_t **)P + 2));
                }
                RtlDeleteElementGenericTableAvl(&PiSwDeviceInstanceTable, &P);
                PiSwDeviceDereference(P);
                if ( *((_QWORD *)P + 14) )
                {
                  PiSwBusRelationRemove((const wchar_t **)P, v47, v48);
                }
              }
              goto LABEL_6;
            }
            v22 = P;
          }
          if ( (byte_140EF0314 & 0x40) != 0 )
          {
            McTemplateK0zz_EtwWriteTransfer(
              v26,
              (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_QueueCreate,
              (__int64)v22,
              *((const wchar_t **)v22 + 1),
              *((const wchar_t **)v22 + 2));
            v22 = P;
          }
          v31 = (void *)*((_QWORD *)v22 + 11);
          if ( v31 )
          {
            PiSwQueuedCreateInfoFree(v31);
            *((_QWORD *)P + 11) = 0LL;
            v22 = P;
          }
          Data = PiSwQueuedCreateInfoCreate((PVOID *)v22 + 11, a1);
          if ( Data < 0 )
          {
            goto LABEL_6;
          }
          *((_DWORD *)P + 1) |= 2u;
          goto LABEL_38;
        }
      }
      v32 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag(*((_QWORD *)v22 + 14), 0x746C6644u);
      v33 = P;
      v3 = v32;
      if ( v32 && PiSwFindPdoAssociation((__int64)P, (__int64)v32, 1) )
      {
        ObfDereferenceObject(v34);
        v3 = 0LL;
        if ( (byte_140EF0314 & 0x40) != 0 )
        {
          McTemplateK0zz_EtwWriteTransfer(
            v35,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_QueueCreate,
            v36,
            *((const wchar_t **)P + 1),
            *((const wchar_t **)P + 2));
        }
        v37 = PiSwQueuedCreateInfoCreate((PVOID *)P + 11, a1);
        v16 = 0LL;
        Data = v37;
        if ( v37 < 0 )
        {
          goto LABEL_6;
        }
        goto LABEL_40;
      }
      if ( wcsicmp(*(const wchar_t **)(v33[14] + 8LL), *(const wchar_t **)(a1 + 8)) )
      {
        RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(a1 + 8));
        v4 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
      }
      *((_DWORD *)P + 1) &= ~4u;
      PiSwBusRelationRemove((const wchar_t **)P, v38, v39);
      PiSwPnPInfoFree((__int64)P + 24);
      v40 = P;
      if ( *((_QWORD *)P + 19) )
      {
        ExFreePoolWithTag(*((PVOID *)P + 19), 'WpnP');
        *((_QWORD *)P + 19) = 0LL;
        *((_DWORD *)P + 40) = 0;
        v40 = P;
      }
      v41 = (PVOID *)*((_QWORD *)v40 + 21);
      if ( v41 )
      {
        PnpFreeDevPropertyArray(*((_DWORD *)v40 + 44), v41, 0x57706E50u);
        *((_DWORD *)P + 44) = 0;
        *((_QWORD *)P + 21) = 0LL;
        v40 = P;
      }
      PiSwFreeInterfaceList((_QWORD **)v40 + 23);
      Data = PiSwPnPInfoInit((__int64)P + 24, a1, v42);
      if ( Data < 0 )
      {
        goto LABEL_6;
      }
      *((_DWORD *)P + 40) = *(_DWORD *)(a1 + 88);
      if ( *(_QWORD *)(a1 + 96) )
      {
        *((_QWORD *)P + 19) = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned int *)(a1 + 88), 'WpnP');
        v44 = (void *)*((_QWORD *)P + 19);
        if ( !v44 )
        {
          Data = -1073741670;
          goto LABEL_6;
        }
        memmove(v44, *(const void **)(a1 + 96), *(unsigned int *)(a1 + 88));
      }
      Data = PnpCopyDevPropertyArray(
               *(_DWORD *)(a1 + 104),
               *(_QWORD *)(a1 + 112),
               v43,
               (_DWORD *)P + 44,
               (PVOID *)P + 21);
      if ( Data >= 0 )
      {
        Data = PiSwBusRelationAdd(*(wchar_t **)(a1 + 8), (__int64)P, v45);
        if ( Data >= 0 )
        {
          CurrentThreadProcessId = PsGetCurrentThreadProcessId();
          v14 = P;
          *((_DWORD *)P + 41) = CurrentThreadProcessId;
          *((_DWORD *)P + 1) &= ~2u;
          goto LABEL_39;
        }
      }
    }
  }
LABEL_6:
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( Data >= 0 && !v5 )
  {
    v11 = *(_QWORD *)(a1 + 112);
    if ( v11 )
    {
      Data = PiSwPropertySet(*(unsigned __int16 **)(a2 + 24), 1u, v11, *(_DWORD *)(a1 + 104));
      if ( Data == -1073741772 )
      {
        Data = 0;
      }
    }
  }
LABEL_7:
  if ( a2 )
  {
    if ( Data < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    else
    {
      if ( v5 )
      {
        Data = 259;
        goto LABEL_9;
      }
      *(_QWORD *)(a2 + 56) = pcbLength + 2;
    }
    *(_DWORD *)(a2 + 48) = Data;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else if ( Data >= 0 )
  {
    if ( (byte_140EF0314 & 0x40) != 0 )
    {
      McTemplateK0zztt_EtwWriteTransfer(
        v9,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_LifetimeChanged,
        v11,
        *((const wchar_t **)P + 1),
        *((const wchar_t **)P + 2),
        *((_DWORD *)P + 45),
        1);
    }
    *((_DWORD *)P + 45) = 1;
    PiSwIrpCleanup((__int64)P, v8, v11);
  }
LABEL_9:
  if ( P )
  {
    PiSwDeviceDereference(P);
  }
  if ( Buffer )
  {
    PiSwDeviceDereference(Buffer);
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  return (unsigned int)Data;
}
