/*
 * XREFs of StorageGetSystemFeatureSupportIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeNamespaceDeviceControlIrp
 *     RaidAdapterDeviceControlIrp
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 */

__int64 __fastcall StorageGetSystemFeatureSupportIoctl(PIRP Irp)
{
  int v1; // ebx
  unsigned int v3; // r14d
  unsigned int Length; // ecx
  _IRP *MasterIrp; // rsi
  bool v6; // zf
  unsigned __int64 v7; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  unsigned __int64 ProviderId; // rdx
  char v12; // r15
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // si
  char v16; // r11
  char v17; // r12
  char *v18; // r11
  unsigned int *v19; // r13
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
  int v31; // [rsp+64h] [rbp-54h]
  unsigned int v32; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v1 = 0;
  v3 = 0;
  Length = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  Irp->IoStatus.Information = 0LL;
  if ( MasterIrp )
  {
    if ( Length >= 0x40 )
    {
      memset_0(MasterIrp, 0, 0x40uLL);
      MasterIrp->MdlAddress = (_MDL *)((unsigned __int64)MasterIrp->MdlAddress | 1);
      *(_DWORD *)&MasterIrp->Type = 64;
      *(_DWORD *)(&MasterIrp->Size + 1) = 1;
      Irp->IoStatus.Information = 64LL;
    }
    else if ( Length >= 4 )
    {
      *(_DWORD *)&MasterIrp->Type = 64;
      Irp->IoStatus.Information = 4LL;
    }
    else
    {
      v3 = -1073741789;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  v6 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v3;
  if ( v6 )
  {
    goto LABEL_74;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_74;
    }
    Status = Irp->IoStatus.Status;
    v10 = &EventNonReadWriteRequestComplete;
    goto LABEL_73;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_74;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v1 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, (__int64)CurrentStackLocation, &Guid, Irp, v1, Irp->IoStatus.Status);
      }
      goto LABEL_74;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_74;
    }
    v10 = &EventPnpRequestComplete;
    Status = Irp->IoStatus.Status;
LABEL_73:
    McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, Irp, Status);
    goto LABEL_74;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_74;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v12 = 0;
  v13 = 0LL;
  v29 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v22 = *(_BYTE *)(ProviderId + 72);
    v13 = *(_BYTE **)(ProviderId + 32);
    v14 = *(_BYTE *)(ProviderId + 11);
    v12 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_50;
    }
    goto LABEL_74;
  }
  v18 = 0LL;
  v30 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_74;
  }
  v7 = 0LL;
  v31 = 0;
  v32 = *(_DWORD *)(ProviderId + 56);
  if ( !v32 )
  {
    goto LABEL_47;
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
LABEL_41:
    v7 = (unsigned int)(v7 + 1);
    ++v19;
    v31 = v7;
    if ( (unsigned int)v7 >= v32 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_DWORD *)(v20 + ProviderId) != 64 )
  {
    v7 = (unsigned int)(*(_DWORD *)(v20 + ProviderId) - 65);
    if ( *(_DWORD *)(v20 + ProviderId) == 65 )
    {
      v7 = v20 + 56;
      if ( v20 + 56 <= v21 )
      {
        v30 = 1;
        if ( *(_BYTE *)(v20 + ProviderId + 10) )
        {
          v18 = (char *)(v20 + ProviderId + 24);
        }
        v12 = *(_BYTE *)(v20 + ProviderId + 8);
        v13 = *(_BYTE **)(v20 + ProviderId + 16);
        v14 = *(_BYTE *)(v20 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v20 + ProviderId) == 66 )
    {
      v7 = v20 + 40;
      if ( v20 + 40 <= v21 )
      {
        if ( *(_DWORD *)(v20 + ProviderId + 12) )
        {
          v18 = (char *)(v20 + ProviderId + 32);
        }
        v13 = *(_BYTE **)(v20 + ProviderId + 24);
        goto LABEL_46;
      }
    }
    goto LABEL_39;
  }
  v7 = v20 + 40;
  if ( v20 + 40 > v21 )
  {
LABEL_39:
    if ( v30 )
    {
      goto LABEL_47;
    }
    LODWORD(v7) = v31;
    goto LABEL_41;
  }
  if ( *(_BYTE *)(v20 + ProviderId + 10) )
  {
    v18 = (char *)(v20 + ProviderId + 24);
  }
  v13 = *(_BYTE **)(v20 + ProviderId + 16);
LABEL_46:
  v14 = *(_BYTE *)(v20 + ProviderId + 9);
  v12 = *(_BYTE *)(v20 + ProviderId + 8);
LABEL_47:
  if ( v18 )
  {
    v22 = *v18;
    v16 = 0;
LABEL_50:
    LOBYTE(v7) = v22 - 8;
    if ( (v7 & 0x5D) == 0 )
    {
      v23 = *(_BYTE *)(ProviderId + 3);
      if ( v23 == 1 || !v13 || !v14 )
      {
        goto LABEL_69;
      }
      LOBYTE(ProviderId) = 0;
      v7 = (unsigned __int64)&v13[v14];
      v24 = v13 + 8;
      if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v24 <= v7 )
        {
          LOBYTE(ProviderId) = 1;
          v16 = v13[2];
          v15 = v13[1] & 0xF;
          v17 = v13[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v24 <= v7 )
        {
          v15 = v13[2] & 0xF;
          v25 = v14;
          if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
          {
            v25 = (unsigned __int8)v13[7] + 8;
          }
          v7 = (unsigned __int64)(v13 + 13);
          ProviderId = (unsigned __int64)&v13[v25];
          if ( (unsigned __int64)(v13 + 13) > ProviderId )
          {
            v29 = 0;
          }
          else
          {
            v29 = v13[12];
          }
          if ( (unsigned __int64)(v13 + 14) <= ProviderId )
          {
            v17 = *(_BYTE *)v7;
          }
          LOBYTE(ProviderId) = 1;
        }
        v16 = v29;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v1) = v16;
        v26 = v17;
      }
      else
      {
LABEL_69:
        v15 = 0;
        v26 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v7,
        ProviderId,
        &Guid,
        Irp,
        Irp->IoStatus.Status,
        v23,
        v12,
        v15,
        v1,
        v26,
        Irp);
    }
  }
LABEL_74:
  IofCompleteRequest(Irp, 0);
  return v3;
}
