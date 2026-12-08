/*
 * XREFs of NvmeNamespaceFirmwareDownloadIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall NvmeNamespaceFirmwareDownloadIoctl(__int64 a1, PIRP a2, _BYTE *a3)
{
  int v3; // ebx
  bool v5; // zf
  unsigned __int64 v6; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v9; // rdx
  unsigned __int64 ProviderId; // rdx
  char v11; // r14
  _BYTE *v12; // r9
  unsigned __int8 v13; // r10
  char v14; // si
  char v15; // r11
  char v16; // r15
  char *v17; // r11
  unsigned int v18; // r13d
  unsigned int *v19; // r12
  __int64 v20; // rax
  unsigned __int64 v21; // rbp
  char v22; // cl
  char v23; // r8
  _BYTE *v24; // rax
  unsigned int v25; // eax
  char v26; // al
  int Status; // [rsp+20h] [rbp-98h]
  char v29; // [rsp+60h] [rbp-58h]
  char v30; // [rsp+61h] [rbp-57h]
  unsigned int v31; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  *a3 = 1;
  v3 = 0;
  a2->IoStatus.Information = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 136LL) & 2) == 0 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
  }
  v5 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = -1073741637;
  if ( v5 )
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
    v9 = &EventNonReadWriteRequestComplete;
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
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v6, (__int64)CurrentStackLocation, &Guid, a2, v3, a2->IoStatus.Status);
      }
      goto LABEL_67;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_67;
    }
    v9 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_66:
    McTemplateK0pd_EtwWriteTransfer(v6, v9, &Guid, a2, Status);
    goto LABEL_67;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_67;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v11 = 0;
  v12 = 0LL;
  v29 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v22 = *(_BYTE *)(ProviderId + 72);
    v12 = *(_BYTE **)(ProviderId + 32);
    v13 = *(_BYTE *)(ProviderId + 11);
    v11 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_43;
    }
    goto LABEL_67;
  }
  v17 = 0LL;
  v30 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_67;
  }
  v18 = 0;
  v31 = *(_DWORD *)(ProviderId + 56);
  if ( !v31 )
  {
    goto LABEL_40;
  }
  v19 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v20 = *v19;
    if ( (unsigned int)v20 >= 0x80 )
    {
      v21 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v20 < (unsigned int)v21 )
      {
        break;
      }
    }
LABEL_34:
    ++v18;
    ++v19;
    if ( v18 >= v31 )
    {
      goto LABEL_40;
    }
  }
  if ( *(_DWORD *)(v20 + ProviderId) != 64 )
  {
    v6 = (unsigned int)(*(_DWORD *)(v20 + ProviderId) - 65);
    if ( *(_DWORD *)(v20 + ProviderId) == 65 )
    {
      v6 = v20 + 56;
      if ( v20 + 56 <= v21 )
      {
        v30 = 1;
        if ( *(_BYTE *)(v20 + ProviderId + 10) )
        {
          v17 = (char *)(v20 + ProviderId + 24);
        }
        v11 = *(_BYTE *)(v20 + ProviderId + 8);
        v12 = *(_BYTE **)(v20 + ProviderId + 16);
        v13 = *(_BYTE *)(v20 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v20 + ProviderId) == 66 )
    {
      v6 = v20 + 40;
      if ( v20 + 40 <= v21 )
      {
        if ( *(_DWORD *)(v20 + ProviderId + 12) )
        {
          v17 = (char *)(v20 + ProviderId + 32);
        }
        v12 = *(_BYTE **)(v20 + ProviderId + 24);
        goto LABEL_39;
      }
    }
    goto LABEL_33;
  }
  v6 = v20 + 40;
  if ( v20 + 40 > v21 )
  {
LABEL_33:
    if ( v30 )
    {
      goto LABEL_40;
    }
    goto LABEL_34;
  }
  if ( *(_BYTE *)(v20 + ProviderId + 10) )
  {
    v17 = (char *)(v20 + ProviderId + 24);
  }
  v12 = *(_BYTE **)(v20 + ProviderId + 16);
LABEL_39:
  v13 = *(_BYTE *)(v20 + ProviderId + 9);
  v11 = *(_BYTE *)(v20 + ProviderId + 8);
LABEL_40:
  if ( v17 )
  {
    v22 = *v17;
    v15 = 0;
LABEL_43:
    LOBYTE(v6) = v22 - 8;
    if ( (v6 & 0x5D) == 0 )
    {
      v23 = *(_BYTE *)(ProviderId + 3);
      if ( v23 == 1 || !v12 || !v13 )
      {
        goto LABEL_62;
      }
      LOBYTE(ProviderId) = 0;
      v6 = (unsigned __int64)&v12[v13];
      v24 = v12 + 8;
      if ( (unsigned __int8)((*v12 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v24 <= v6 )
        {
          LOBYTE(ProviderId) = 1;
          v15 = v12[2];
          v14 = v12[1] & 0xF;
          v16 = v12[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v24 <= v6 )
        {
          v14 = v12[2] & 0xF;
          v25 = v13;
          if ( (unsigned int)(unsigned __int8)v12[7] + 8 <= v13 )
          {
            v25 = (unsigned __int8)v12[7] + 8;
          }
          v6 = (unsigned __int64)(v12 + 13);
          ProviderId = (unsigned __int64)&v12[v25];
          if ( (unsigned __int64)(v12 + 13) > ProviderId )
          {
            v29 = 0;
          }
          else
          {
            v29 = v12[12];
          }
          if ( (unsigned __int64)(v12 + 14) <= ProviderId )
          {
            v16 = *(_BYTE *)v6;
          }
          LOBYTE(ProviderId) = 1;
        }
        v15 = v29;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v3) = v15;
        v26 = v16;
      }
      else
      {
LABEL_62:
        v14 = 0;
        v26 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v6, ProviderId, &Guid, a2, a2->IoStatus.Status, v23, v11, v14, v3, v26, a2);
    }
  }
LABEL_67:
  IofCompleteRequest(a2, 0);
  return STATUS_NOT_SUPPORTED;
}
