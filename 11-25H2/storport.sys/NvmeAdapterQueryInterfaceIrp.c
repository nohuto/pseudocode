/*
 * XREFs of NvmeAdapterQueryInterfaceIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     PortQueryInterfaceFdoInfo
 *     PortQueryInterfaceFdoQdr
 *     RaForwardIrp
 */

__int64 __fastcall NvmeAdapterQueryInterfaceIrp(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  int v5; // ebx
  GUID *InterfaceType; // rcx
  GUID *v7; // rcx
  GUID *v8; // rcx
  _IO_STACK_LOCATION *v9; // rax
  _LARGE_INTEGER ByteOffset; // rax
  unsigned int v11; // r15d
  _IO_STATUS_BLOCK *p_IoStatus; // r14
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _IO_STACK_LOCATION *v15; // rdx
  int *Information; // rax
  int InterfaceFdoInfo; // eax
  __int64 v18; // rcx
  const EVENT_DESCRIPTOR *v19; // rdx
  unsigned __int64 ProviderId; // rdx
  char v21; // r13
  _BYTE *v22; // r9
  unsigned __int8 v23; // r10
  char v24; // bp
  char v25; // r12
  char v26; // r11
  char *v27; // r11
  unsigned int v28; // r8d
  unsigned int *v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // r12
  char v32; // cl
  char v33; // r8
  _BYTE *v34; // rax
  unsigned int v35; // eax
  char v36; // al
  char v38; // [rsp+60h] [rbp-78h]
  char v39; // [rsp+61h] [rbp-77h]
  char v40; // [rsp+62h] [rbp-76h]
  int v41; // [rsp+68h] [rbp-70h]
  unsigned __int64 v42; // [rsp+70h] [rbp-68h]
  GUID Guid; // [rsp+78h] [rbp-60h] BYREF
  GUID v44; // [rsp+88h] [rbp-50h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v44 = 0LL;
  v5 = 0;
  InterfaceType = CurrentStackLocation->Parameters.QueryInterface.InterfaceType;
  if ( InterfaceType == &GUID_STORAGE_QUERY_FDO_INFO
    || RtlCompareMemory(InterfaceType, &GUID_STORAGE_QUERY_FDO_INFO, 0x10uLL) == 16 )
  {
    InterfaceFdoInfo = PortQueryInterfaceFdoInfo((__int64)InterfaceType, (__int64)a2, *(_QWORD *)(a1 + 32));
LABEL_22:
    p_IoStatus = &a2->IoStatus;
    v11 = InterfaceFdoInfo;
    a2->IoStatus.Status = InterfaceFdoInfo;
    if ( InterfaceFdoInfo < 0 )
    {
      goto LABEL_10;
    }
LABEL_23:
    if ( StorEtwLoggingEnabled )
    {
      IoGetActivityIdIrp(a2, &v44);
      if ( (byte_140176512 & 0x20) != 0 )
      {
        McTemplateK0pd_EtwWriteTransfer(v18, &EventPnpRequestComplete, &v44, a2, a2->IoStatus.Status);
      }
    }
    return (unsigned int)RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), a2);
  }
  v7 = CurrentStackLocation->Parameters.QueryInterface.InterfaceType;
  if ( v7 == &GUID_STORAGE_QUERY_FDO_DEVICE_RELATIONS
    || RtlCompareMemory(v7, &GUID_STORAGE_QUERY_FDO_DEVICE_RELATIONS, 0x10uLL) == 16 )
  {
    InterfaceFdoInfo = PortQueryInterfaceFdoQdr((__int64)v7, (__int64)a2, *(int **)(a1 + 1000));
    goto LABEL_22;
  }
  v8 = CurrentStackLocation->Parameters.QueryInterface.InterfaceType;
  if ( v8 != &GUID_THERMAL_COOLING_INTERFACE && RtlCompareMemory(v8, &GUID_THERMAL_COOLING_INTERFACE, 0x10uLL) != 16 )
  {
    goto LABEL_23;
  }
  v9 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v9->Parameters.QueryInterface.Size < 0x38u || !v9->Parameters.QueryInterface.Version )
  {
    goto LABEL_23;
  }
  ByteOffset = v9->Parameters.Read.ByteOffset;
  v11 = 0;
  p_IoStatus = &a2->IoStatus;
  *(_QWORD *)(ByteOffset.QuadPart + 16) = RaidNullReference;
  *(_QWORD *)(ByteOffset.QuadPart + 24) = RaidNullReference;
  *(_QWORD *)(ByteOffset.QuadPart + 48) = NvmeAdapterPassiveCoolingCallback;
  *(_DWORD *)ByteOffset.QuadPart = 65592;
  *(_QWORD *)(ByteOffset.QuadPart + 8) = a1;
  *(_QWORD *)(ByteOffset.QuadPart + 40) = 0LL;
LABEL_10:
  v13 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  p_IoStatus->Status = v11;
  if ( v13 )
  {
    goto LABEL_85;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v15->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_85;
    }
    v19 = &EventNonReadWriteRequestComplete;
    goto LABEL_84;
  }
  if ( v15->MajorFunction != 15 )
  {
    if ( v15->MajorFunction != 27 )
    {
      goto LABEL_85;
    }
    if ( v15->MinorFunction == 7 && !v15->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v5 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v14, (__int64)v15, &Guid, a2, v5, p_IoStatus->Status);
      }
      goto LABEL_85;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_85;
    }
    v19 = &EventPnpRequestComplete;
LABEL_84:
    McTemplateK0pd_EtwWriteTransfer(v14, v19, &Guid, a2, p_IoStatus->Status);
    goto LABEL_85;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_85;
  }
  ProviderId = v15->Parameters.WMI.ProviderId;
  v21 = 0;
  v22 = 0LL;
  v38 = 0;
  v23 = 0;
  v39 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v32 = *(_BYTE *)(ProviderId + 72);
    v22 = *(_BYTE **)(ProviderId + 32);
    v23 = *(_BYTE *)(ProviderId + 11);
    v21 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_60;
    }
    goto LABEL_85;
  }
  v27 = 0LL;
  v40 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_85;
  }
  v14 = 0LL;
  v41 = 0;
  if ( !*(_DWORD *)(ProviderId + 56) )
  {
    goto LABEL_57;
  }
  v28 = *(_DWORD *)(ProviderId + 56);
  v29 = (unsigned int *)(ProviderId + 120);
  v42 = ProviderId + 120;
  while ( 1 )
  {
    v30 = *v29;
    if ( (unsigned int)v30 >= 0x80 )
    {
      v31 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v30 < (unsigned int)v31 )
      {
        break;
      }
    }
LABEL_50:
    v14 = (unsigned int)(v14 + 1);
    v29 = (unsigned int *)(v42 + 4);
    v41 = v14;
    v42 += 4LL;
    if ( (unsigned int)v14 >= v28 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v30 + ProviderId) != 64 )
  {
    v14 = (unsigned int)(*(_DWORD *)(v30 + ProviderId) - 65);
    if ( *(_DWORD *)(v30 + ProviderId) == 65 )
    {
      v14 = v30 + 56;
      if ( v30 + 56 <= v31 )
      {
        v40 = 1;
        if ( *(_BYTE *)(v30 + ProviderId + 10) )
        {
          v27 = (char *)(v30 + ProviderId + 24);
        }
        v21 = *(_BYTE *)(v30 + ProviderId + 8);
        v22 = *(_BYTE **)(v30 + ProviderId + 16);
        v23 = *(_BYTE *)(v30 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v30 + ProviderId) == 66 )
    {
      v14 = v30 + 40;
      if ( v30 + 40 <= v31 )
      {
        if ( *(_DWORD *)(v30 + ProviderId + 12) )
        {
          v27 = (char *)(v30 + ProviderId + 32);
        }
        v22 = *(_BYTE **)(v30 + ProviderId + 24);
        goto LABEL_55;
      }
    }
    goto LABEL_48;
  }
  v14 = v30 + 40;
  if ( v30 + 40 > v31 )
  {
LABEL_48:
    if ( v40 )
    {
      goto LABEL_56;
    }
    LODWORD(v14) = v41;
    v28 = *(_DWORD *)(ProviderId + 56);
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v30 + ProviderId + 10) )
  {
    v27 = (char *)(v30 + ProviderId + 24);
  }
  v22 = *(_BYTE **)(v30 + ProviderId + 16);
LABEL_55:
  v23 = *(_BYTE *)(v30 + ProviderId + 9);
  v21 = *(_BYTE *)(v30 + ProviderId + 8);
LABEL_56:
  v25 = 0;
LABEL_57:
  if ( v27 )
  {
    v32 = *v27;
    v26 = 0;
LABEL_60:
    LOBYTE(v14) = v32 - 8;
    if ( (v14 & 0x5D) == 0 )
    {
      v33 = *(_BYTE *)(ProviderId + 3);
      if ( v33 == 1 || !v22 || !v23 )
      {
        goto LABEL_80;
      }
      LOBYTE(ProviderId) = 0;
      v14 = (unsigned __int64)&v22[v23];
      v34 = v22 + 8;
      if ( (unsigned __int8)((*v22 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v34 <= v14 )
        {
          LOBYTE(ProviderId) = 1;
          v25 = v22[2];
          v24 = v22[1] & 0xF;
          v26 = v22[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v34 <= v14 )
        {
          v24 = v22[2] & 0xF;
          v35 = v23;
          if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
          {
            v35 = (unsigned __int8)v22[7] + 8;
          }
          v14 = (unsigned __int64)(v22 + 13);
          ProviderId = (unsigned __int64)&v22[v35];
          if ( (unsigned __int64)(v22 + 13) > ProviderId )
          {
            v38 = 0;
          }
          else
          {
            v38 = v22[12];
          }
          if ( (unsigned __int64)(v22 + 14) > ProviderId )
          {
            v39 = 0;
          }
          else
          {
            v39 = *(_BYTE *)v14;
          }
          LOBYTE(ProviderId) = 1;
        }
        v26 = v39;
        v25 = v38;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v5) = v25;
        v36 = v26;
      }
      else
      {
LABEL_80:
        v24 = 0;
        v36 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v14, ProviderId, &Guid, a2, p_IoStatus->Status, v33, v21, v24, v5, v36, a2);
    }
  }
LABEL_85:
  IofCompleteRequest(a2, 0);
  return v11;
}
