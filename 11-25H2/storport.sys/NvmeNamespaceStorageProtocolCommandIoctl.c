/*
 * XREFs of NvmeNamespaceStorageProtocolCommandIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     memset_0
 *     NvmeAdapterDeviceControlIrpFromNamespace
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     NvmeGetProtocolCommandEffects
 *     NvmeValidateProtocolCommandIoctl
 *     SetPrpFromBuffer
 */

__int64 __fastcall NvmeNamespaceStorageProtocolCommandIoctl(__int64 a1, PIRP a2, _BYTE *a3)
{
  int v3; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  __int64 v7; // rcx
  char *v8; // r12
  unsigned int v9; // esi
  PHYSICAL_ADDRESS *ExtendedCommand; // r15
  int ProtocolCommandEffects; // edi
  _IRP *MasterIrp; // rsi
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _IO_STACK_LOCATION *v15; // rdx
  int *Information; // rax
  int v18; // eax
  unsigned int Flink_high; // eax
  __int64 Pointer_high; // r12
  int v21; // edi
  __int64 v22; // r8
  int v23; // edx
  int v24; // eax
  int v25; // ecx
  const EVENT_DESCRIPTOR *v26; // rdx
  __int64 SecurityContext; // rdx
  char v28; // r15
  _BYTE *v29; // r9
  unsigned __int8 v30; // r10
  char v31; // r11
  char v32; // si
  char v33; // r13
  char *v34; // rsi
  unsigned int v35; // eax
  unsigned int v36; // r8d
  unsigned int *v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // r12
  char v40; // cl
  char v41; // r8
  _BYTE *v42; // rax
  char *v43; // r13
  unsigned int v44; // eax
  char v45; // al
  __int64 v46; // [rsp+20h] [rbp-59h]
  __int64 v47; // [rsp+28h] [rbp-51h]
  char v48; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int8 v49[3]; // [rsp+61h] [rbp-18h] BYREF
  size_t Size; // [rsp+64h] [rbp-15h]
  _BYTE *v51; // [rsp+70h] [rbp-9h]
  void *v52[2]; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v3 = 0;
  v51 = a3;
  v48 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *a3 = 1;
  v7 = *(_QWORD *)(a1 + 16);
  v8 = 0LL;
  *(_OWORD *)v52 = 0LL;
  v49[0] = 0;
  v9 = 0;
  LODWORD(Size) = 0;
  ExtendedCommand = 0LL;
  if ( (*(_BYTE *)(v7 + 136) & 2) == 0 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( !MasterIrp )
    {
      ProtocolCommandEffects = -1073741811;
LABEL_5:
      v9 = 0;
      goto LABEL_6;
    }
    if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
    {
      ProtocolCommandEffects = -1073741820;
      goto LABEL_5;
    }
    if ( SHIDWORD(MasterIrp->MdlAddress) < 0 )
    {
      return NvmeAdapterDeviceControlIrpFromNamespace(*(_QWORD *)(v7 + 128), (_SLIST_HEADER *)v7, (__int64)a2);
    }
    ProtocolCommandEffects = NvmeValidateProtocolCommandIoctl(v7, (__int64)a2);
    if ( ProtocolCommandEffects < 0 )
    {
      goto LABEL_5;
    }
    ProtocolCommandEffects = NvmeGetProtocolCommandEffects(*(_QWORD *)(a1 + 16), (__int64)a2, &v48, v49);
    if ( ProtocolCommandEffects < 0 )
    {
      goto LABEL_5;
    }
    if ( v48 )
    {
      v7 = *(_QWORD *)(a1 + 16);
      return NvmeAdapterDeviceControlIrpFromNamespace(*(_QWORD *)(v7 + 128), (_SLIST_HEADER *)v7, (__int64)a2);
    }
    v18 = (__int64)MasterIrp->UserEvent & 3;
    if ( v18 )
    {
      if ( v18 != 1 )
      {
        if ( v18 != 2 || LODWORD(MasterIrp->ThreadListEntry.Flink) || !HIDWORD(MasterIrp->ThreadListEntry.Flink) )
        {
          goto LABEL_31;
        }
        goto LABEL_38;
      }
      if ( !LODWORD(MasterIrp->ThreadListEntry.Flink) )
      {
        goto LABEL_31;
      }
    }
    else if ( LODWORD(MasterIrp->ThreadListEntry.Flink) )
    {
LABEL_31:
      MasterIrp->Flags = 3;
      ProtocolCommandEffects = -1056964602;
      goto LABEL_5;
    }
    if ( HIDWORD(MasterIrp->ThreadListEntry.Flink) )
    {
      goto LABEL_31;
    }
LABEL_38:
    if ( LODWORD(MasterIrp->IoStatus.Information) == 2
      && !_bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 16) + 584LL), 0x25u) )
    {
      MasterIrp->Flags = 3;
      ProtocolCommandEffects = -1056964601;
      goto LABEL_5;
    }
    ExtendedCommand = NvmeControllerGetExtendedCommand(*(_SLIST_HEADER **)(a1 + 16));
    if ( !ExtendedCommand )
    {
      ProtocolCommandEffects = -1073741670;
      goto LABEL_5;
    }
    Flink_high = HIDWORD(MasterIrp->ThreadListEntry.Flink);
    if ( Flink_high )
    {
      Pointer_high = HIDWORD(MasterIrp->IoStatus.Pointer);
    }
    else
    {
      Flink_high = (unsigned int)MasterIrp->ThreadListEntry.Flink;
      if ( !Flink_high )
      {
        v21 = 0;
        goto LABEL_54;
      }
      Pointer_high = (unsigned int)MasterIrp->IoStatus.Status;
    }
    v8 = (char *)MasterIrp + Pointer_high;
    LODWORD(Size) = Flink_high;
    if ( v8 )
    {
      ProtocolCommandEffects = NvmeAllocateDmaBuffer(*(_QWORD *)(a1 + 16), Flink_high, (__int64)a3, v52, &v52[1], 0);
      if ( ProtocolCommandEffects < 0 )
      {
        v9 = Size;
        goto LABEL_6;
      }
      v21 = Size;
      if ( HIDWORD(MasterIrp->ThreadListEntry.Flink) )
      {
        memset_0(v52[0], 0, (unsigned int)Size);
      }
      else
      {
        memmove(v52[0], v8, (unsigned int)Size);
      }
    }
    else
    {
      v21 = Size;
    }
LABEL_54:
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = (LODWORD(MasterIrp->IoStatus.Information) == 1) | *(_DWORD *)(ExtendedCommand->QuadPart + 4256) & 0xFFFFFFFE;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = (v8 != 0LL ? 2 : 0) | *(_DWORD *)(ExtendedCommand->QuadPart + 4256) & 0xFFFFFFFD;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^= ((unsigned __int16)*(_DWORD *)(ExtendedCommand->QuadPart + 4256) ^ (unsigned __int16)(v49[0] << 8)) & 0x100;
    *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = a2;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeNamespaceStorageProtocolCommandIoctlCompletion;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4216) = a1;
    *(void **)(ExtendedCommand->QuadPart + 4160) = v52[0];
    *(void **)(ExtendedCommand->QuadPart + 4168) = v52[1];
    *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = v21;
    v22 = ExtendedCommand->QuadPart + 4096;
    v23 = *(_DWORD *)(a1 + 56);
    *(_BYTE *)v22 = MasterIrp->UserEvent;
    v24 = *(_DWORD *)v22;
    v25 = LODWORD(MasterIrp->UserEvent) ^ *(_DWORD *)v22;
    *(_DWORD *)(v22 + 4) = v23;
    *(_DWORD *)v22 = v24 ^ v25 & 0x300;
    *(_DWORD *)(v22 + 40) = MasterIrp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
    *(_DWORD *)(v22 + 44) = MasterIrp->Tail.Apc.SpareLong0;
    *(_DWORD *)(v22 + 48) = *((_DWORD *)&MasterIrp->Tail.CompletionKey + 2);
    *(_DWORD *)(v22 + 52) = *((_DWORD *)&MasterIrp->Tail.CompletionKey + 3);
    *(_DWORD *)(v22 + 56) = MasterIrp->Tail.Overlay.DeviceQueueEntry.SortKey;
    *(_DWORD *)(v22 + 60) = *((_DWORD *)&MasterIrp->Tail.CompletionKey + 5);
    v9 = Size;
    if ( !v8
      || (unsigned int)SetPrpFromBuffer(
                         ExtendedCommand->QuadPart,
                         ExtendedCommand->QuadPart + 4096,
                         (__int64)v52[1],
                         Size,
                         ExtendedCommand->QuadPart,
                         ExtendedCommand[1].QuadPart) )
    {
      ProtocolCommandEffects = NvmeControllerProcessCommand(*(_QWORD *)(a1 + 16), (_IRP *)ExtendedCommand);
      if ( ProtocolCommandEffects >= 0 )
      {
        *v51 = 0;
        return 259LL;
      }
    }
    else
    {
      ProtocolCommandEffects = -1073741595;
    }
    goto LABEL_6;
  }
  ProtocolCommandEffects = -1073741637;
LABEL_6:
  a2->IoStatus.Information = 0LL;
  if ( ExtendedCommand )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(ExtendedCommand->QuadPart + 4256), 3u);
    NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 16), (_IRP *)ExtendedCommand);
  }
  if ( v52[0] )
  {
    NvmeFreeDmaBuffer(*(_QWORD *)(a1 + 16), v9, (__int64)a3, (__int64)v52[0], (__int64)v52[1]);
  }
  v13 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = ProtocolCommandEffects;
  if ( v13 )
  {
    goto LABEL_117;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v15->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_117;
    }
    v26 = &EventNonReadWriteRequestComplete;
    goto LABEL_116;
  }
  if ( v15->MajorFunction != 15 )
  {
    if ( v15->MajorFunction != 27 )
    {
      goto LABEL_117;
    }
    if ( v15->MinorFunction == 7 && !v15->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        LODWORD(v47) = a2->IoStatus.Status;
        LODWORD(v46) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v14, (__int64)v15, &Guid, a2, v46, v47);
      }
      goto LABEL_117;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_117;
    }
    v26 = &EventPnpRequestComplete;
LABEL_116:
    LODWORD(v46) = a2->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v14, v26, &Guid, a2, v46);
    goto LABEL_117;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_117;
  }
  SecurityContext = (__int64)v15->Parameters.Create.SecurityContext;
  v28 = 0;
  v29 = 0LL;
  v48 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v40 = *(_BYTE *)(SecurityContext + 72);
    v29 = *(_BYTE **)(SecurityContext + 32);
    v30 = *(_BYTE *)(SecurityContext + 11);
    v28 = *(_BYTE *)(SecurityContext + 4);
    if ( !*(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_92;
    }
    goto LABEL_117;
  }
  v34 = 0LL;
  v49[0] = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_117;
  }
  v35 = *(_DWORD *)(SecurityContext + 56);
  v14 = 0LL;
  Size = v35;
  if ( !v35 )
  {
    goto LABEL_89;
  }
  v36 = Size;
  v37 = (unsigned int *)(SecurityContext + 120);
  v51 = (_BYTE *)(SecurityContext + 120);
  while ( 1 )
  {
    v38 = *v37;
    if ( (unsigned int)v38 >= 0x80 )
    {
      v39 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v38 < (unsigned int)v39 )
      {
        break;
      }
    }
LABEL_83:
    v14 = (unsigned int)(v14 + 1);
    v37 = (unsigned int *)(v51 + 4);
    HIDWORD(Size) = v14;
    v51 += 4;
    if ( (unsigned int)v14 >= v36 )
    {
      goto LABEL_89;
    }
  }
  if ( *(_DWORD *)(SecurityContext + v38) != 64 )
  {
    v14 = (unsigned int)(*(_DWORD *)(SecurityContext + v38) - 65);
    if ( *(_DWORD *)(SecurityContext + v38) == 65 )
    {
      v14 = v38 + 56;
      if ( v38 + 56 <= v39 )
      {
        v49[0] = 1;
        if ( *(_BYTE *)(SecurityContext + v38 + 10) )
        {
          v34 = (char *)(v38 + SecurityContext + 24);
        }
        v28 = *(_BYTE *)(SecurityContext + v38 + 8);
        v29 = *(_BYTE **)(SecurityContext + v38 + 16);
        v30 = *(_BYTE *)(SecurityContext + v38 + 9);
      }
    }
    else if ( *(_DWORD *)(SecurityContext + v38) == 66 )
    {
      v14 = v38 + 40;
      if ( v38 + 40 <= v39 )
      {
        if ( *(_DWORD *)(SecurityContext + v38 + 12) )
        {
          v34 = (char *)(v38 + SecurityContext + 32);
        }
        v29 = *(_BYTE **)(SecurityContext + v38 + 24);
        goto LABEL_88;
      }
    }
    goto LABEL_81;
  }
  v14 = v38 + 40;
  if ( v38 + 40 > v39 )
  {
LABEL_81:
    if ( v49[0] )
    {
      goto LABEL_89;
    }
    LODWORD(v14) = HIDWORD(Size);
    v36 = Size;
    goto LABEL_83;
  }
  if ( *(_BYTE *)(SecurityContext + v38 + 10) )
  {
    v34 = (char *)(v38 + SecurityContext + 24);
  }
  v29 = *(_BYTE **)(SecurityContext + v38 + 16);
LABEL_88:
  v30 = *(_BYTE *)(SecurityContext + v38 + 9);
  v28 = *(_BYTE *)(SecurityContext + v38 + 8);
LABEL_89:
  if ( v34 )
  {
    v40 = *v34;
    v32 = 0;
LABEL_92:
    LOBYTE(v14) = v40 - 8;
    if ( (v14 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v29 || !v30 )
      {
        goto LABEL_112;
      }
      v41 = 0;
      v14 = (unsigned __int64)&v29[v30];
      v42 = v29 + 8;
      if ( (unsigned __int8)((*v29 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v42 <= v14 )
        {
          v41 = 1;
          v32 = v29[2];
          v31 = v29[1] & 0xF;
          v33 = v29[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v42 <= v14 )
        {
          v43 = v29 + 13;
          v31 = v29[2] & 0xF;
          v44 = v30;
          if ( (unsigned int)(unsigned __int8)v29[7] + 8 <= v30 )
          {
            v44 = (unsigned __int8)v29[7] + 8;
          }
          v14 = (unsigned __int64)&v29[v44];
          if ( (unsigned __int64)v43 > v14 )
          {
            v48 = 0;
          }
          else
          {
            v48 = v29[12];
          }
          if ( (unsigned __int64)(v29 + 14) > v14 )
          {
            v33 = 0;
          }
          else
          {
            v33 = *v43;
          }
          v41 = 1;
        }
        v32 = v48;
      }
      if ( v41 )
      {
        LOBYTE(v3) = v32;
        v45 = v33;
      }
      else
      {
LABEL_112:
        v31 = 0;
        v45 = 0;
      }
      LOBYTE(v47) = *(_BYTE *)(SecurityContext + 3);
      LODWORD(v46) = a2->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v14, SecurityContext, &Guid, a2, v46, v47, v28, v31, v3, v45, a2);
    }
  }
LABEL_117:
  IofCompleteRequest(a2, 0);
  return (unsigned int)ProtocolCommandEffects;
}
