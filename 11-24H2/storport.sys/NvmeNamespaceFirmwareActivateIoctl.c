/*
 * XREFs of NvmeNamespaceFirmwareActivateIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

NTSTATUS __fastcall NvmeNamespaceFirmwareActivateIoctl(__int64 a1, PIRP a2, __int64 a3, _BYTE *a4)
{
  int v4; // ebx
  bool v6; // zf
  unsigned __int64 v7; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  unsigned __int64 ProviderId; // rdx
  char v12; // r14
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // si
  char v16; // r11
  char v17; // r15
  char *v18; // r11
  unsigned int v19; // r13d
  unsigned int *v20; // r12
  __int64 v21; // rax
  unsigned __int64 v22; // rbp
  char v23; // cl
  char v24; // r8
  _BYTE *v25; // rax
  unsigned int v26; // eax
  char v27; // al
  int Status; // [rsp+20h] [rbp-98h]
  char v30; // [rsp+60h] [rbp-58h]
  char v31; // [rsp+61h] [rbp-57h]
  unsigned int v32; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  *a4 = 1;
  v4 = 0;
  a2->IoStatus.Information = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 136LL) & 2) == 0 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
  }
  v6 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = -1073741637;
  if ( v6 )
  {
    goto LABEL_67;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_67;
    }
    Status = a2->IoStatus.Status;
    v10 = &EventNonReadWriteRequestComplete;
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
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v4 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, (__int64)CurrentStackLocation, &Guid, a2, v4, a2->IoStatus.Status);
      }
      goto LABEL_67;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_67;
    }
    v10 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_66:
    McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, a2, Status);
    goto LABEL_67;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_67;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v12 = 0;
  v13 = 0LL;
  v30 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v23 = *(_BYTE *)(ProviderId + 72);
    v13 = *(_BYTE **)(ProviderId + 32);
    v14 = *(_BYTE *)(ProviderId + 11);
    v12 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_43;
    }
    goto LABEL_67;
  }
  v18 = 0LL;
  v31 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_67;
  }
  v19 = 0;
  v32 = *(_DWORD *)(ProviderId + 56);
  if ( !v32 )
  {
    goto LABEL_40;
  }
  v20 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v21 = *v20;
    if ( (unsigned int)v21 >= 0x80 )
    {
      v22 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v21 < (unsigned int)v22 )
      {
        break;
      }
    }
LABEL_34:
    ++v19;
    ++v20;
    if ( v19 >= v32 )
    {
      goto LABEL_40;
    }
  }
  if ( *(_DWORD *)(v21 + ProviderId) != 64 )
  {
    v7 = (unsigned int)(*(_DWORD *)(v21 + ProviderId) - 65);
    if ( *(_DWORD *)(v21 + ProviderId) == 65 )
    {
      v7 = v21 + 56;
      if ( v21 + 56 <= v22 )
      {
        v31 = 1;
        if ( *(_BYTE *)(v21 + ProviderId + 10) )
        {
          v18 = (char *)(v21 + ProviderId + 24);
        }
        v12 = *(_BYTE *)(v21 + ProviderId + 8);
        v13 = *(_BYTE **)(v21 + ProviderId + 16);
        v14 = *(_BYTE *)(v21 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v21 + ProviderId) == 66 )
    {
      v7 = v21 + 40;
      if ( v21 + 40 <= v22 )
      {
        if ( *(_DWORD *)(v21 + ProviderId + 12) )
        {
          v18 = (char *)(v21 + ProviderId + 32);
        }
        v13 = *(_BYTE **)(v21 + ProviderId + 24);
        goto LABEL_39;
      }
    }
    goto LABEL_33;
  }
  v7 = v21 + 40;
  if ( v21 + 40 > v22 )
  {
LABEL_33:
    if ( v31 )
    {
      goto LABEL_40;
    }
    goto LABEL_34;
  }
  if ( *(_BYTE *)(v21 + ProviderId + 10) )
  {
    v18 = (char *)(v21 + ProviderId + 24);
  }
  v13 = *(_BYTE **)(v21 + ProviderId + 16);
LABEL_39:
  v14 = *(_BYTE *)(v21 + ProviderId + 9);
  v12 = *(_BYTE *)(v21 + ProviderId + 8);
LABEL_40:
  if ( v18 )
  {
    v23 = *v18;
    v16 = 0;
LABEL_43:
    LOBYTE(v7) = v23 - 8;
    if ( (v7 & 0x5D) == 0 )
    {
      v24 = *(_BYTE *)(ProviderId + 3);
      if ( v24 == 1 || !v13 || !v14 )
      {
        goto LABEL_62;
      }
      LOBYTE(ProviderId) = 0;
      v7 = (unsigned __int64)&v13[v14];
      v25 = v13 + 8;
      if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v25 <= v7 )
        {
          LOBYTE(ProviderId) = 1;
          v16 = v13[2];
          v15 = v13[1] & 0xF;
          v17 = v13[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v25 <= v7 )
        {
          v15 = v13[2] & 0xF;
          v26 = v14;
          if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
          {
            v26 = (unsigned __int8)v13[7] + 8;
          }
          v7 = (unsigned __int64)(v13 + 13);
          ProviderId = (unsigned __int64)&v13[v26];
          if ( (unsigned __int64)(v13 + 13) > ProviderId )
          {
            v30 = 0;
          }
          else
          {
            v30 = v13[12];
          }
          if ( (unsigned __int64)(v13 + 14) <= ProviderId )
          {
            v17 = *(_BYTE *)v7;
          }
          LOBYTE(ProviderId) = 1;
        }
        v16 = v30;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v4) = v16;
        v27 = v17;
      }
      else
      {
LABEL_62:
        v15 = 0;
        v27 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v7, ProviderId, &Guid, a2, a2->IoStatus.Status, v24, v12, v15, v4, v27, a2);
    }
  }
LABEL_67:
  IofCompleteRequest(a2, 0);
  return STATUS_NOT_SUPPORTED;
}
