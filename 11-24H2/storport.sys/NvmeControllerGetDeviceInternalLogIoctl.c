/*
 * XREFs of NvmeControllerGetDeviceInternalLogIoctl
 * Callers:
 *     NvmeNamespaceGetDeviceInternalLogIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     memset_0
 *     NvmeControllerGetTelemetryLog
 */

__int64 __fastcall NvmeControllerGetDeviceInternalLogIoctl(_SLIST_HEADER *SystemArgument2, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // ebx
  _IRP *MasterIrp; // rsi
  unsigned int v7; // r12d
  bool v8; // cf
  char *v9; // r15
  unsigned int Length; // ecx
  int TelemetryLog; // r14d
  int MdlAddress; // ecx
  int MdlAddress_high; // eax
  char v14; // dl
  char v15; // r13
  int v16; // r13d
  bool v17; // zf
  unsigned __int64 v18; // rcx
  _IO_STACK_LOCATION *v19; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v21; // rdx
  unsigned __int64 ProviderId; // rdx
  char v23; // r12
  _BYTE *v24; // r9
  unsigned __int8 v25; // r10
  char v26; // r11
  char v27; // si
  char v28; // r13
  char *v29; // rsi
  unsigned int v30; // eax
  unsigned int v31; // r8d
  unsigned int *v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // r15
  char v35; // cl
  char v36; // r8
  _BYTE *v37; // rax
  unsigned int v38; // eax
  char v39; // al
  __int64 v41; // [rsp+20h] [rbp-49h]
  char v42; // [rsp+60h] [rbp-9h]
  char v43; // [rsp+61h] [rbp-8h]
  size_t Size; // [rsp+64h] [rbp-5h] BYREF
  PVOID P; // [rsp+70h] [rbp+7h] BYREF
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  P = 0LL;
  v7 = 0;
  LODWORD(Size) = 0;
  v8 = CurrentStackLocation->Parameters.Create.Options < 0x10;
  v9 = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  HIDWORD(Size) = Length;
  if ( v8 || !MasterIrp || *(_DWORD *)&MasterIrp->Type != 16 || *(_DWORD *)(&MasterIrp->Size + 1) != 16 )
  {
    TelemetryLog = -1073741811;
    goto LABEL_26;
  }
  if ( Length >= 0x2A8 )
  {
    MdlAddress = (int)MasterIrp->MdlAddress;
    if ( MdlAddress != 2 )
    {
      if ( MdlAddress == 1 )
      {
        goto LABEL_16;
      }
      if ( MdlAddress != 4 )
      {
        if ( MdlAddress != 3 )
        {
LABEL_11:
          TelemetryLog = -1073741811;
          goto LABEL_28;
        }
LABEL_15:
        v14 = 0;
        goto LABEL_17;
      }
    }
    MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
    if ( !MdlAddress_high || MdlAddress_high >= 5 )
    {
      goto LABEL_11;
    }
    if ( (unsigned int)(MdlAddress - 1) > 1 )
    {
      goto LABEL_15;
    }
LABEL_16:
    v14 = 1;
    if ( MdlAddress == 1 )
    {
LABEL_18:
      v15 = 1;
LABEL_19:
      TelemetryLog = NvmeControllerGetTelemetryLog(SystemArgument2, v14, v15, (unsigned int *)&Size, &P);
      if ( TelemetryLog < 0 )
      {
        v9 = (char *)P;
      }
      else
      {
        memset_0(MasterIrp, 0, HIDWORD(Size));
        v9 = (char *)P;
        *(_DWORD *)&MasterIrp->Type = 176;
        *(_DWORD *)(&MasterIrp->Size + 1) = 176;
        LOBYTE(MasterIrp->ThreadListEntry.Flink) = 0;
        LOWORD(MasterIrp->MdlAddress) = *(_WORD *)(v9 + 5);
        BYTE2(MasterIrp->MdlAddress) = v9[7];
        MasterIrp->Flags = *((unsigned __int16 *)v9 + 4);
        *(&MasterIrp->Flags + 1) = *((unsigned __int16 *)v9 + 5);
        MasterIrp->AssociatedIrp.IrpCount = *((unsigned __int16 *)v9 + 6);
        HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = *((_DWORD *)v9 + 4);
        *(_LIST_ENTRY *)((char *)&MasterIrp->ThreadListEntry + 4) = (_LIST_ENTRY)*((_OWORD *)v9 + 24);
        *(_IO_STATUS_BLOCK *)((char *)&MasterIrp->IoStatus + 4) = (_IO_STATUS_BLOCK)*((_OWORD *)v9 + 25);
        *(_OWORD *)&MasterIrp->Cancel = *((_OWORD *)v9 + 26);
        *(_OWORD *)((char *)&MasterIrp->UserEvent + 4) = *((_OWORD *)v9 + 27);
        *($606DCE9829B9AD02A2E39D43D6CA5AFA *)((char *)&MasterIrp->Overlay + 12) = ($606DCE9829B9AD02A2E39D43D6CA5AFA)*((_OWORD *)v9 + 28);
        *(_OWORD *)((char *)&MasterIrp->UserBuffer + 4) = *((_OWORD *)v9 + 29);
        *(_OWORD *)((char *)&MasterIrp->Tail.CompletionKey + 12) = *((_OWORD *)v9 + 30);
        *(_OWORD *)((char *)&MasterIrp->Tail.CompletionKey + 28) = *((_OWORD *)v9 + 31);
        if ( v15 )
        {
          v7 = 168;
          v16 = 0;
        }
        else
        {
          v16 = Size;
          memmove(&MasterIrp->Tail.CompletionKey + 6, v9 + 0x40000, (unsigned int)Size);
          v7 = v16 + 168;
        }
        *((_DWORD *)&MasterIrp->Tail.CompletionKey + 11) = v16;
        *(_DWORD *)(&MasterIrp->Size + 1) = v7;
      }
LABEL_26:
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 'LNaR');
      }
      goto LABEL_28;
    }
LABEL_17:
    v15 = 0;
    if ( MdlAddress != 3 )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  TelemetryLog = -1073741789;
LABEL_28:
  v17 = StorEtwLoggingEnabled == 0;
  Irp->IoStatus.Information = v7;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = TelemetryLog;
  if ( v17 )
  {
    goto LABEL_94;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v19 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v19->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_94;
    }
    v21 = &EventNonReadWriteRequestComplete;
    goto LABEL_93;
  }
  if ( v19->MajorFunction != 15 )
  {
    if ( v19->MajorFunction != 27 )
    {
      goto LABEL_94;
    }
    if ( v19->MinorFunction == 7 && !v19->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        LODWORD(v41) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v18, (__int64)v19, &Guid, Irp, v41, Irp->IoStatus.Status);
      }
      goto LABEL_94;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_94;
    }
    v21 = &EventPnpRequestComplete;
LABEL_93:
    LODWORD(v41) = Irp->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v18, v21, &Guid, Irp, v41);
    goto LABEL_94;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_94;
  }
  ProviderId = v19->Parameters.WMI.ProviderId;
  v23 = 0;
  v24 = 0LL;
  v42 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v35 = *(_BYTE *)(ProviderId + 72);
    v24 = *(_BYTE **)(ProviderId + 32);
    v25 = *(_BYTE *)(ProviderId + 11);
    v23 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_70;
    }
    goto LABEL_94;
  }
  v29 = 0LL;
  v43 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_94;
  }
  v30 = *(_DWORD *)(ProviderId + 56);
  v18 = 0LL;
  Size = v30;
  if ( !v30 )
  {
    goto LABEL_67;
  }
  v31 = Size;
  v32 = (unsigned int *)(ProviderId + 120);
  P = (PVOID)(ProviderId + 120);
  while ( 1 )
  {
    v33 = *v32;
    if ( (unsigned int)v33 >= 0x80 )
    {
      v34 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v33 < (unsigned int)v34 )
      {
        break;
      }
    }
LABEL_61:
    v18 = (unsigned int)(v18 + 1);
    v32 = (unsigned int *)((char *)P + 4);
    HIDWORD(Size) = v18;
    P = (char *)P + 4;
    if ( (unsigned int)v18 >= v31 )
    {
      goto LABEL_67;
    }
  }
  if ( *(_DWORD *)(v33 + ProviderId) != 64 )
  {
    v18 = (unsigned int)(*(_DWORD *)(v33 + ProviderId) - 65);
    if ( *(_DWORD *)(v33 + ProviderId) == 65 )
    {
      v18 = v33 + 56;
      if ( v33 + 56 <= v34 )
      {
        v43 = 1;
        if ( *(_BYTE *)(v33 + ProviderId + 10) )
        {
          v29 = (char *)(v33 + ProviderId + 24);
        }
        v23 = *(_BYTE *)(v33 + ProviderId + 8);
        v24 = *(_BYTE **)(v33 + ProviderId + 16);
        v25 = *(_BYTE *)(v33 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v33 + ProviderId) == 66 )
    {
      v18 = v33 + 40;
      if ( v33 + 40 <= v34 )
      {
        if ( *(_DWORD *)(v33 + ProviderId + 12) )
        {
          v29 = (char *)(v33 + ProviderId + 32);
        }
        v24 = *(_BYTE **)(v33 + ProviderId + 24);
        goto LABEL_66;
      }
    }
    goto LABEL_59;
  }
  v18 = v33 + 40;
  if ( v33 + 40 > v34 )
  {
LABEL_59:
    if ( v43 )
    {
      goto LABEL_67;
    }
    LODWORD(v18) = HIDWORD(Size);
    v31 = Size;
    goto LABEL_61;
  }
  if ( *(_BYTE *)(v33 + ProviderId + 10) )
  {
    v29 = (char *)(v33 + ProviderId + 24);
  }
  v24 = *(_BYTE **)(v33 + ProviderId + 16);
LABEL_66:
  v25 = *(_BYTE *)(v33 + ProviderId + 9);
  v23 = *(_BYTE *)(v33 + ProviderId + 8);
LABEL_67:
  if ( v29 )
  {
    v35 = *v29;
    v27 = 0;
LABEL_70:
    LOBYTE(v18) = v35 - 8;
    if ( (v18 & 0x5D) == 0 )
    {
      v36 = *(_BYTE *)(ProviderId + 3);
      if ( v36 == 1 || !v24 || !v25 )
      {
        goto LABEL_89;
      }
      LOBYTE(ProviderId) = 0;
      v18 = (unsigned __int64)&v24[v25];
      v37 = v24 + 8;
      if ( (unsigned __int8)((*v24 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v37 <= v18 )
        {
          LOBYTE(ProviderId) = 1;
          v27 = v24[2];
          v26 = v24[1] & 0xF;
          v28 = v24[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v37 <= v18 )
        {
          v26 = v24[2] & 0xF;
          v38 = v25;
          if ( (unsigned int)(unsigned __int8)v24[7] + 8 <= v25 )
          {
            v38 = (unsigned __int8)v24[7] + 8;
          }
          v18 = (unsigned __int64)(v24 + 13);
          ProviderId = (unsigned __int64)&v24[v38];
          if ( (unsigned __int64)(v24 + 13) > ProviderId )
          {
            v42 = 0;
          }
          else
          {
            v42 = v24[12];
          }
          if ( (unsigned __int64)(v24 + 14) <= ProviderId )
          {
            v28 = *(_BYTE *)v18;
          }
          LOBYTE(ProviderId) = 1;
        }
        v27 = v42;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v3) = v27;
        v39 = v28;
      }
      else
      {
LABEL_89:
        v26 = 0;
        v39 = 0;
      }
      LODWORD(v41) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v18, ProviderId, &Guid, Irp, v41, v36, v23, v26, v3, v39, Irp);
    }
  }
LABEL_94:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)TelemetryLog;
}
