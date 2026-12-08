/*
 * XREFs of NvmeNamespaceQueryIdIrp
 * Callers:
 *     NvmeNamespacePnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceGetCompatibleIds
 *     NvmeNamespaceGetDeviceId
 *     NvmeNamespaceGetDeviceIdEx
 *     NvmeNamespaceGetHardwareIds
 *     NvmeNamespaceGetHardwareIdsEx
 *     NvmeNamespaceGetInstanceId
 */

__int64 __fastcall NvmeNamespaceQueryIdIrp(__int64 a1, PIRP a2)
{
  int v2; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int Length; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int Status; // esi
  unsigned int DeviceId; // eax
  bool v11; // zf
  unsigned __int64 v12; // rcx
  _IO_STACK_LOCATION *v13; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  unsigned __int64 ProviderId; // rdx
  char v17; // r12
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // r14
  char v21; // r11
  char v22; // r13
  char *v23; // r11
  unsigned int v24; // eax
  unsigned int v25; // r8d
  unsigned int *v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // r15
  char v29; // cl
  char v30; // r8
  _BYTE *v31; // rax
  unsigned int v32; // eax
  char v33; // al
  char v35; // [rsp+60h] [rbp-19h]
  char v36; // [rsp+61h] [rbp-18h]
  wchar_t *v37; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v38; // [rsp+70h] [rbp-9h]
  unsigned __int64 v39; // [rsp+78h] [rbp-1h]
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v2 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v37 = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 136LL) & 2) != 0 )
    {
      DeviceId = NvmeNamespaceGetDeviceId(a1, &v37);
    }
    else
    {
      DeviceId = NvmeNamespaceGetDeviceIdEx(a1, &v37);
    }
    goto LABEL_14;
  }
  v7 = Length - 1;
  if ( !v7 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 136LL) & 2) != 0 )
    {
      DeviceId = NvmeNamespaceGetHardwareIds(a1, &v37);
    }
    else
    {
      DeviceId = NvmeNamespaceGetHardwareIdsEx(a1, &v37);
    }
    goto LABEL_14;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    DeviceId = NvmeNamespaceGetCompatibleIds(a1, &v37);
    goto LABEL_14;
  }
  if ( v8 == 1 )
  {
    DeviceId = NvmeNamespaceGetInstanceId(a1, &v37);
LABEL_14:
    Status = DeviceId;
    goto LABEL_15;
  }
  Status = a2->IoStatus.Status;
LABEL_15:
  v11 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = (unsigned __int64)v37;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = Status;
  if ( v11 )
  {
    goto LABEL_81;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v13 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v13->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_81;
    }
    v15 = &EventNonReadWriteRequestComplete;
    goto LABEL_80;
  }
  if ( v13->MajorFunction != 15 )
  {
    if ( v13->MajorFunction != 27 )
    {
      goto LABEL_81;
    }
    if ( v13->MinorFunction == 7 && !v13->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v12, (__int64)v13, &Guid, a2, v2, a2->IoStatus.Status);
      }
      goto LABEL_81;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_81;
    }
    v15 = &EventPnpRequestComplete;
LABEL_80:
    McTemplateK0pd_EtwWriteTransfer(v12, v15, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_81;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_81;
  }
  ProviderId = v13->Parameters.WMI.ProviderId;
  v17 = 0;
  v18 = 0LL;
  v35 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v29 = *(_BYTE *)(ProviderId + 72);
    v18 = *(_BYTE **)(ProviderId + 32);
    v19 = *(_BYTE *)(ProviderId + 11);
    v17 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_57;
    }
    goto LABEL_81;
  }
  v23 = 0LL;
  v36 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_81;
  }
  v24 = *(_DWORD *)(ProviderId + 56);
  v12 = 0LL;
  LODWORD(v37) = 0;
  v38 = v24;
  if ( !v24 )
  {
    goto LABEL_54;
  }
  v25 = v38;
  v26 = (unsigned int *)(ProviderId + 120);
  v39 = ProviderId + 120;
  while ( 1 )
  {
    v27 = *v26;
    if ( (unsigned int)v27 >= 0x80 )
    {
      v28 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v27 < (unsigned int)v28 )
      {
        break;
      }
    }
LABEL_48:
    v12 = (unsigned int)(v12 + 1);
    v26 = (unsigned int *)(v39 + 4);
    LODWORD(v37) = v12;
    v39 += 4LL;
    if ( (unsigned int)v12 >= v25 )
    {
      goto LABEL_54;
    }
  }
  if ( *(_DWORD *)(v27 + ProviderId) != 64 )
  {
    v12 = (unsigned int)(*(_DWORD *)(v27 + ProviderId) - 65);
    if ( *(_DWORD *)(v27 + ProviderId) == 65 )
    {
      v12 = v27 + 56;
      if ( v27 + 56 <= v28 )
      {
        v36 = 1;
        if ( *(_BYTE *)(v27 + ProviderId + 10) )
        {
          v23 = (char *)(v27 + ProviderId + 24);
        }
        v17 = *(_BYTE *)(v27 + ProviderId + 8);
        v18 = *(_BYTE **)(v27 + ProviderId + 16);
        v19 = *(_BYTE *)(v27 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v27 + ProviderId) == 66 )
    {
      v12 = v27 + 40;
      if ( v27 + 40 <= v28 )
      {
        if ( *(_DWORD *)(v27 + ProviderId + 12) )
        {
          v23 = (char *)(v27 + ProviderId + 32);
        }
        v18 = *(_BYTE **)(v27 + ProviderId + 24);
        goto LABEL_53;
      }
    }
    goto LABEL_46;
  }
  v12 = v27 + 40;
  if ( v27 + 40 > v28 )
  {
LABEL_46:
    if ( v36 )
    {
      goto LABEL_54;
    }
    LODWORD(v12) = (_DWORD)v37;
    v25 = v38;
    goto LABEL_48;
  }
  if ( *(_BYTE *)(v27 + ProviderId + 10) )
  {
    v23 = (char *)(v27 + ProviderId + 24);
  }
  v18 = *(_BYTE **)(v27 + ProviderId + 16);
LABEL_53:
  v19 = *(_BYTE *)(v27 + ProviderId + 9);
  v17 = *(_BYTE *)(v27 + ProviderId + 8);
LABEL_54:
  if ( v23 )
  {
    v29 = *v23;
    v21 = 0;
LABEL_57:
    LOBYTE(v12) = v29 - 8;
    if ( (v12 & 0x5D) == 0 )
    {
      v30 = *(_BYTE *)(ProviderId + 3);
      if ( v30 == 1 || !v18 || !v19 )
      {
        goto LABEL_76;
      }
      LOBYTE(ProviderId) = 0;
      v12 = (unsigned __int64)&v18[v19];
      v31 = v18 + 8;
      if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v31 <= v12 )
        {
          LOBYTE(ProviderId) = 1;
          v21 = v18[2];
          v20 = v18[1] & 0xF;
          v22 = v18[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v31 <= v12 )
        {
          v20 = v18[2] & 0xF;
          v32 = v19;
          if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
          {
            v32 = (unsigned __int8)v18[7] + 8;
          }
          v12 = (unsigned __int64)(v18 + 13);
          ProviderId = (unsigned __int64)&v18[v32];
          if ( (unsigned __int64)(v18 + 13) > ProviderId )
          {
            v35 = 0;
          }
          else
          {
            v35 = v18[12];
          }
          if ( (unsigned __int64)(v18 + 14) <= ProviderId )
          {
            v22 = *(_BYTE *)v12;
          }
          LOBYTE(ProviderId) = 1;
        }
        v21 = v35;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v2) = v21;
        v33 = v22;
      }
      else
      {
LABEL_76:
        v20 = 0;
        v33 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v12, ProviderId, &Guid, a2, a2->IoStatus.Status, v30, v17, v20, v2, v33, a2);
    }
  }
LABEL_81:
  IofCompleteRequest(a2, 0);
  return Status;
}
