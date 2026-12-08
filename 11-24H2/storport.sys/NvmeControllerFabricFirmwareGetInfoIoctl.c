/*
 * XREFs of NvmeControllerFabricFirmwareGetInfoIoctl
 * Callers:
 *     NvmeNamespaceFirmwareGetInfoIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     StorCopyNVMeFirmwareRevision
 */

__int64 __fastcall NvmeControllerFabricFirmwareGetInfoIoctl(__int64 a1, _IRP *a2)
{
  int v2; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v5; // r12d
  size_t Length; // r14
  unsigned __int64 v7; // rbp
  _IRP *MasterIrp; // rsi
  GUID v9; // xmm0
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
  int Status; // [rsp+20h] [rbp-A8h]
  char v34; // [rsp+60h] [rbp-68h]
  char v35; // [rsp+61h] [rbp-67h]
  unsigned int v36; // [rsp+64h] [rbp-64h]
  unsigned int v37; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF
  char v39; // [rsp+80h] [rbp-48h]

  v2 = 0;
  v36 = 0;
  Guid = 0LL;
  v39 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v5 = -1073741820;
LABEL_9:
    v36 = v5;
    v7 = 0LL;
    goto LABEL_10;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  v7 = 56LL;
  if ( (unsigned int)Length < 0x38 )
  {
    v5 = -1073741789;
    goto LABEL_9;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( *(_DWORD *)&MasterIrp->Type != 16 || *(_DWORD *)(&MasterIrp->Size + 1) < 0x10u )
  {
    v5 = -1073741811;
    goto LABEL_9;
  }
  StorCopyNVMeFirmwareRevision(*(_QWORD *)(a1 + 592), (__int64)&Guid, 0x11u);
  memset_0(MasterIrp, 0, Length);
  LOBYTE(MasterIrp->MdlAddress) &= ~1u;
  v9 = Guid;
  *(_DWORD *)(&MasterIrp->Size + 1) = 56;
  BYTE1(MasterIrp->ThreadListEntry.Flink) |= 1u;
  *(_DWORD *)&MasterIrp->Type = 56;
  *(_DWORD *)((char *)&MasterIrp->MdlAddress + 1) = 16711937;
  MasterIrp->Flags = 4096;
  *(&MasterIrp->Flags + 1) = 0x10000;
  *(GUID *)&MasterIrp->ThreadListEntry.Blink = v9;
  MasterIrp->AssociatedIrp.IrpCount = 32;
  HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer) = 32;
  LOBYTE(MasterIrp->ThreadListEntry.Flink) = 1;
LABEL_10:
  a2->IoStatus.Information = v7;
  v10 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v5;
  if ( v10 )
  {
    goto LABEL_76;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v12 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v12->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_76;
    }
    Status = a2->IoStatus.Status;
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_75;
  }
  if ( v12->MajorFunction != 15 )
  {
    if ( v12->MajorFunction != 27 )
    {
      goto LABEL_76;
    }
    if ( v12->MinorFunction == 7 && !v12->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, (__int64)v12, &Guid, a2, v2, a2->IoStatus.Status);
      }
      goto LABEL_76;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_76;
    }
    v14 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_75:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, Status);
    goto LABEL_76;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_76;
  }
  ProviderId = v12->Parameters.WMI.ProviderId;
  v16 = 0;
  v17 = 0LL;
  v34 = 0;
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
      goto LABEL_52;
    }
    goto LABEL_76;
  }
  v22 = 0LL;
  v35 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_76;
  }
  v23 = 0;
  v37 = *(_DWORD *)(ProviderId + 56);
  if ( !v37 )
  {
    goto LABEL_49;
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
LABEL_42:
    ++v23;
    ++v24;
    if ( v23 >= v37 )
    {
      goto LABEL_48;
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
        v35 = 1;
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
        goto LABEL_47;
      }
    }
    goto LABEL_41;
  }
  v11 = v25 + 40;
  if ( v25 + 40 > v26 )
  {
LABEL_41:
    if ( v35 )
    {
      goto LABEL_48;
    }
    goto LABEL_42;
  }
  if ( *(_BYTE *)(v25 + ProviderId + 10) )
  {
    v22 = (char *)(v25 + ProviderId + 24);
  }
  v17 = *(_BYTE **)(v25 + ProviderId + 16);
LABEL_47:
  v18 = *(_BYTE *)(v25 + ProviderId + 9);
  v16 = *(_BYTE *)(v25 + ProviderId + 8);
LABEL_48:
  v5 = v36;
LABEL_49:
  if ( v22 )
  {
    v27 = *v22;
    v20 = 0;
LABEL_52:
    LOBYTE(v11) = v27 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v28 = *(_BYTE *)(ProviderId + 3);
      if ( v28 == 1 || !v17 || !v18 )
      {
        goto LABEL_71;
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
            v34 = 0;
          }
          else
          {
            v34 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) <= ProviderId )
          {
            v21 = *(_BYTE *)v11;
          }
          LOBYTE(ProviderId) = 1;
        }
        v20 = v34;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v2) = v20;
        v31 = v21;
      }
      else
      {
LABEL_71:
        v19 = 0;
        v31 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v11, ProviderId, &Guid, a2, a2->IoStatus.Status, v28, v16, v19, v2, v31, a2);
    }
  }
LABEL_76:
  IofCompleteRequest(a2, 0);
  return v5;
}
