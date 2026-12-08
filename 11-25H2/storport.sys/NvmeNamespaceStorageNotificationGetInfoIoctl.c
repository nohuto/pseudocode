/*
 * XREFs of NvmeNamespaceStorageNotificationGetInfoIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall NvmeNamespaceStorageNotificationGetInfoIoctl(__int64 a1, PIRP a2)
{
  int v2; // ebx
  bool v4; // zf
  unsigned __int64 v5; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v8; // rdx
  unsigned __int64 ProviderId; // rdx
  char v10; // r14
  _BYTE *v11; // r9
  unsigned __int8 v12; // r10
  char v13; // si
  char v14; // r11
  char v15; // r15
  char *v16; // r11
  unsigned int v17; // r13d
  unsigned int *v18; // r12
  __int64 v19; // rax
  unsigned __int64 v20; // rbp
  char v21; // cl
  char v22; // r8
  _BYTE *v23; // rax
  unsigned int v24; // eax
  char v25; // al
  int Status; // [rsp+20h] [rbp-98h]
  char v28; // [rsp+60h] [rbp-58h]
  char v29; // [rsp+61h] [rbp-57h]
  unsigned int v30; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v2 = 0;
  a2->IoStatus.Information = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 136LL) & 2) == 0 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
  }
  v4 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = -1073741637;
  if ( v4 )
  {
    goto LABEL_67;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_67;
    }
    Status = a2->IoStatus.Status;
    v8 = &EventNonReadWriteRequestComplete;
    goto LABEL_66;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_67;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v5, (__int64)CurrentStackLocation, &Guid, a2, v2, a2->IoStatus.Status);
      }
      goto LABEL_67;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_67;
    }
    v8 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_66:
    McTemplateK0pd_EtwWriteTransfer(v5, v8, &Guid, a2, Status);
    goto LABEL_67;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_67;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v10 = 0;
  v11 = 0LL;
  v28 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v21 = *(_BYTE *)(ProviderId + 72);
    v11 = *(_BYTE **)(ProviderId + 32);
    v12 = *(_BYTE *)(ProviderId + 11);
    v10 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_43;
    }
    goto LABEL_67;
  }
  v16 = 0LL;
  v29 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_67;
  }
  v17 = 0;
  v30 = *(_DWORD *)(ProviderId + 56);
  if ( !v30 )
  {
    goto LABEL_40;
  }
  v18 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v19 = *v18;
    if ( (unsigned int)v19 >= 0x80 )
    {
      v20 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v19 < (unsigned int)v20 )
      {
        break;
      }
    }
LABEL_34:
    ++v17;
    ++v18;
    if ( v17 >= v30 )
    {
      goto LABEL_40;
    }
  }
  if ( *(_DWORD *)(v19 + ProviderId) != 64 )
  {
    v5 = (unsigned int)(*(_DWORD *)(v19 + ProviderId) - 65);
    if ( *(_DWORD *)(v19 + ProviderId) == 65 )
    {
      v5 = v19 + 56;
      if ( v19 + 56 <= v20 )
      {
        v29 = 1;
        if ( *(_BYTE *)(v19 + ProviderId + 10) )
        {
          v16 = (char *)(v19 + ProviderId + 24);
        }
        v10 = *(_BYTE *)(v19 + ProviderId + 8);
        v11 = *(_BYTE **)(v19 + ProviderId + 16);
        v12 = *(_BYTE *)(v19 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v19 + ProviderId) == 66 )
    {
      v5 = v19 + 40;
      if ( v19 + 40 <= v20 )
      {
        if ( *(_DWORD *)(v19 + ProviderId + 12) )
        {
          v16 = (char *)(v19 + ProviderId + 32);
        }
        v11 = *(_BYTE **)(v19 + ProviderId + 24);
        goto LABEL_39;
      }
    }
    goto LABEL_33;
  }
  v5 = v19 + 40;
  if ( v19 + 40 > v20 )
  {
LABEL_33:
    if ( v29 )
    {
      goto LABEL_40;
    }
    goto LABEL_34;
  }
  if ( *(_BYTE *)(v19 + ProviderId + 10) )
  {
    v16 = (char *)(v19 + ProviderId + 24);
  }
  v11 = *(_BYTE **)(v19 + ProviderId + 16);
LABEL_39:
  v12 = *(_BYTE *)(v19 + ProviderId + 9);
  v10 = *(_BYTE *)(v19 + ProviderId + 8);
LABEL_40:
  if ( v16 )
  {
    v21 = *v16;
    v14 = 0;
LABEL_43:
    LOBYTE(v5) = v21 - 8;
    if ( (v5 & 0x5D) == 0 )
    {
      v22 = *(_BYTE *)(ProviderId + 3);
      if ( v22 == 1 || !v11 || !v12 )
      {
        goto LABEL_62;
      }
      LOBYTE(ProviderId) = 0;
      v5 = (unsigned __int64)&v11[v12];
      v23 = v11 + 8;
      if ( (unsigned __int8)((*v11 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v23 <= v5 )
        {
          LOBYTE(ProviderId) = 1;
          v14 = v11[2];
          v13 = v11[1] & 0xF;
          v15 = v11[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v23 <= v5 )
        {
          v13 = v11[2] & 0xF;
          v24 = v12;
          if ( (unsigned int)(unsigned __int8)v11[7] + 8 <= v12 )
          {
            v24 = (unsigned __int8)v11[7] + 8;
          }
          v5 = (unsigned __int64)(v11 + 13);
          ProviderId = (unsigned __int64)&v11[v24];
          if ( (unsigned __int64)(v11 + 13) > ProviderId )
          {
            v28 = 0;
          }
          else
          {
            v28 = v11[12];
          }
          if ( (unsigned __int64)(v11 + 14) <= ProviderId )
          {
            v15 = *(_BYTE *)v5;
          }
          LOBYTE(ProviderId) = 1;
        }
        v14 = v28;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v2) = v14;
        v25 = v15;
      }
      else
      {
LABEL_62:
        v13 = 0;
        v25 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v5, ProviderId, &Guid, a2, a2->IoStatus.Status, v22, v10, v13, v2, v25, a2);
    }
  }
LABEL_67:
  IofCompleteRequest(a2, 0);
  return STATUS_NOT_SUPPORTED;
}
