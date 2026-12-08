/*
 * XREFs of NvmeAdapterDeviceUsageNotificationIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaForwardIrpSynchronous
 *     RaidNotifyPoAboutSpecialDevice
 */

__int64 __fastcall NvmeAdapterDeviceUsageNotificationIrp(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v4; // ebx
  volatile signed __int32 *v6; // rsi
  unsigned int Options; // r14d
  unsigned __int8 Lock; // r15
  unsigned __int32 v9; // r12d
  bool v10; // zf
  unsigned __int64 v11; // rcx
  _IO_STACK_LOCATION *v12; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 ProviderId; // rdx
  char v16; // r14
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // si
  char v20; // r11
  char v21; // r15
  char *v22; // r11
  unsigned int v23; // r13d
  unsigned int *v24; // r12
  __int64 v25; // rax
  unsigned __int64 v26; // rbp
  char v27; // cl
  char v28; // r8
  _BYTE *v29; // rax
  unsigned int v30; // eax
  char v31; // al
  char v33; // [rsp+60h] [rbp-68h]
  char v34; // [rsp+61h] [rbp-67h]
  NTSTATUS v35; // [rsp+64h] [rbp-64h]
  unsigned int v36; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  v6 = 0LL;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Lock = CurrentStackLocation->Parameters.SetLock.Lock;
  if ( Options == 1 )
  {
    v6 = (volatile signed __int32 *)(a1 + 88);
  }
  else if ( CurrentStackLocation->Parameters.Create.Options == 2 )
  {
    v6 = (volatile signed __int32 *)(a1 + 96);
  }
  else if ( CurrentStackLocation->Parameters.Create.Options == 3 )
  {
    v6 = (volatile signed __int32 *)(a1 + 92);
  }
  v35 = RaForwardIrpSynchronous(*(_DEVICE_OBJECT **)(a1 + 24), a2);
  v9 = v35;
  if ( v35 >= 0 && v6 )
  {
    if ( Lock )
    {
      _InterlockedIncrement(v6);
    }
    else
    {
      _InterlockedDecrement(v6);
    }
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(a1 + 32));
    if ( Options == 1 )
    {
      RaidNotifyPoAboutSpecialDevice(*(_QWORD *)(a1 + 32), *v6);
    }
  }
  v10 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v35;
  if ( v10 )
  {
    goto LABEL_80;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v12 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v12->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_80;
    }
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_79;
  }
  if ( v12->MajorFunction != 15 )
  {
    if ( v12->MajorFunction != 27 )
    {
      goto LABEL_80;
    }
    if ( v12->MinorFunction == 7 && !v12->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v4 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, (__int64)v12, &Guid, a2, v4, a2->IoStatus.Status);
      }
      goto LABEL_80;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_80;
    }
    v14 = &EventPnpRequestComplete;
LABEL_79:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_80;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_80;
  }
  ProviderId = v12->Parameters.WMI.ProviderId;
  v16 = 0;
  v17 = 0LL;
  v33 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v27 = *(_BYTE *)(ProviderId + 72);
    v17 = *(_BYTE **)(ProviderId + 32);
    v18 = *(_BYTE *)(ProviderId + 11);
    v16 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_56;
    }
    goto LABEL_80;
  }
  v22 = 0LL;
  v34 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_80;
  }
  v23 = 0;
  v36 = *(_DWORD *)(ProviderId + 56);
  if ( !v36 )
  {
    goto LABEL_53;
  }
  v24 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 >= 0x80 )
    {
      v26 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v25 < (unsigned int)v26 )
      {
        break;
      }
    }
LABEL_46:
    ++v23;
    ++v24;
    if ( v23 >= v36 )
    {
      goto LABEL_52;
    }
  }
  if ( *(_DWORD *)(v25 + ProviderId) != 64 )
  {
    v11 = (unsigned int)(*(_DWORD *)(v25 + ProviderId) - 65);
    if ( *(_DWORD *)(v25 + ProviderId) == 65 )
    {
      v11 = v25 + 56;
      if ( v25 + 56 <= v26 )
      {
        v34 = 1;
        if ( *(_BYTE *)(v25 + ProviderId + 10) )
        {
          v22 = (char *)(v25 + ProviderId + 24);
        }
        v16 = *(_BYTE *)(v25 + ProviderId + 8);
        v17 = *(_BYTE **)(v25 + ProviderId + 16);
        v18 = *(_BYTE *)(v25 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v25 + ProviderId) == 66 )
    {
      v11 = v25 + 40;
      if ( v25 + 40 <= v26 )
      {
        if ( *(_DWORD *)(v25 + ProviderId + 12) )
        {
          v22 = (char *)(v25 + ProviderId + 32);
        }
        v17 = *(_BYTE **)(v25 + ProviderId + 24);
        goto LABEL_51;
      }
    }
    goto LABEL_45;
  }
  v11 = v25 + 40;
  if ( v25 + 40 > v26 )
  {
LABEL_45:
    if ( v34 )
    {
      goto LABEL_52;
    }
    goto LABEL_46;
  }
  if ( *(_BYTE *)(v25 + ProviderId + 10) )
  {
    v22 = (char *)(v25 + ProviderId + 24);
  }
  v17 = *(_BYTE **)(v25 + ProviderId + 16);
LABEL_51:
  v18 = *(_BYTE *)(v25 + ProviderId + 9);
  v16 = *(_BYTE *)(v25 + ProviderId + 8);
LABEL_52:
  v9 = v35;
LABEL_53:
  if ( v22 )
  {
    v27 = *v22;
    v20 = 0;
LABEL_56:
    LOBYTE(v11) = v27 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v28 = *(_BYTE *)(ProviderId + 3);
      if ( v28 == 1 || !v17 || !v18 )
      {
        goto LABEL_75;
      }
      LOBYTE(ProviderId) = 0;
      v11 = (unsigned __int64)&v17[v18];
      v29 = v17 + 8;
      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v29 <= v11 )
        {
          LOBYTE(ProviderId) = 1;
          v20 = v17[2];
          v19 = v17[1] & 0xF;
          v21 = v17[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v29 <= v11 )
        {
          v19 = v17[2] & 0xF;
          v30 = v18;
          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
          {
            v30 = (unsigned __int8)v17[7] + 8;
          }
          v11 = (unsigned __int64)(v17 + 13);
          ProviderId = (unsigned __int64)&v17[v30];
          if ( (unsigned __int64)(v17 + 13) > ProviderId )
          {
            v33 = 0;
          }
          else
          {
            v33 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) <= ProviderId )
          {
            v21 = *(_BYTE *)v11;
          }
          LOBYTE(ProviderId) = 1;
        }
        v20 = v33;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v4) = v20;
        v31 = v21;
      }
      else
      {
LABEL_75:
        v19 = 0;
        v31 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v11, ProviderId, &Guid, a2, a2->IoStatus.Status, v28, v16, v19, v4, v31, a2);
    }
  }
LABEL_80:
  IofCompleteRequest(a2, 0);
  return v9;
}
