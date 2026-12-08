/*
 * XREFs of NvmeNamespaceStorMQFirmwareGetInfoIoctl
 * Callers:
 *     NvmeNamespaceFirmwareGetInfoIoctl
 * Callees:
 *     __security_check_cookie
 *     BuildGetLogPageCommand
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 */

__int64 __fastcall NvmeNamespaceStorMQFirmwareGetInfoIoctl(__int64 a1, _IRP *a2, _BYTE *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v4; // ebx
  _SLIST_HEADER *v5; // r15
  int DmaBuffer; // esi
  _IRP *MasterIrp; // rax
  PHYSICAL_ADDRESS *ExtendedCommand; // r14
  bool v13; // zf
  unsigned __int64 v14; // rcx
  _IO_STACK_LOCATION *v15; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v17; // rdx
  __int64 SecurityContext; // rdx
  char v19; // r15
  _BYTE *v20; // r9
  unsigned __int8 v21; // r10
  char v22; // r11
  char v23; // r8
  char v24; // r13
  char *v25; // r14
  unsigned int v26; // r8d
  unsigned int *v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // r12
  char v30; // cl
  char v31; // r14
  _BYTE *v32; // rax
  char *v33; // r13
  unsigned int v34; // eax
  char v35; // al
  __int64 v36; // [rsp+20h] [rbp-59h]
  __int64 v37; // [rsp+28h] [rbp-51h]
  __int64 v38; // [rsp+30h] [rbp-49h]
  __int64 v39; // [rsp+38h] [rbp-41h]
  __int64 v40; // [rsp+40h] [rbp-39h]
  __int64 v41; // [rsp+48h] [rbp-31h]
  char v42; // [rsp+60h] [rbp-19h]
  char v43; // [rsp+61h] [rbp-18h]
  unsigned int v44; // [rsp+64h] [rbp-15h]
  int v45; // [rsp+68h] [rbp-11h]
  __int128 v46; // [rsp+70h] [rbp-9h] BYREF
  __int64 v47; // [rsp+80h] [rbp+7h]
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  v5 = *(_SLIST_HEADER **)(a1 + 16);
  *a3 = 1;
  v46 = 0LL;
  a2->IoStatus.Information = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x10 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length >= 0x38 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      if ( *(_DWORD *)&MasterIrp->Type == 16
        && *(_DWORD *)(&MasterIrp->Size + 1) >= 0x10u
        && ((__int64)MasterIrp->MdlAddress & 1) != 0 )
      {
        ExtendedCommand = NvmeControllerGetExtendedCommand(v5);
        if ( ExtendedCommand )
        {
          DmaBuffer = NvmeAllocateDmaBuffer((__int64)v5, 0x200u, (__int64)a3, (void **)&v46, (_QWORD *)&v46 + 1, 0);
          if ( DmaBuffer >= 0 )
          {
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
            *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = a2;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeNamespaceStorMQFirmwareGetInfoIoctlCompletion;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4216) = a1;
            *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v46;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 512;
            BuildGetLogPageCommand(
              (__int64)v5,
              ExtendedCommand->QuadPart + 4096,
              0x203u,
              0x200u,
              *((__int64 *)&v46 + 1),
              -1,
              0LL,
              0,
              ExtendedCommand->QuadPart,
              ExtendedCommand[1].QuadPart);
            DmaBuffer = NvmeControllerProcessCommand((__int64)v5, (_IRP *)ExtendedCommand);
            if ( DmaBuffer >= 0 )
            {
              *a3 = 0;
              return 259LL;
            }
          }
          _interlockedbittestandreset((volatile signed __int32 *)(ExtendedCommand->QuadPart + 4256), 3u);
          NvmeControllerReclaimExtendedCommand(v5, (_IRP *)ExtendedCommand);
        }
        else
        {
          DmaBuffer = -1073741670;
        }
      }
      else
      {
        DmaBuffer = -1073741811;
      }
    }
    else
    {
      DmaBuffer = -1073741789;
    }
  }
  else
  {
    DmaBuffer = -1073741820;
  }
  if ( (_QWORD)v46 )
  {
    NvmeFreeDmaBuffer((__int64)v5, 0x200u, (__int64)a3, v46, *((__int64 *)&v46 + 1));
  }
  v13 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = DmaBuffer;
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
    v17 = &EventNonReadWriteRequestComplete;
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
          v4 = *Information;
        }
        LODWORD(v37) = a2->IoStatus.Status;
        LODWORD(v36) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v14, (__int64)v15, &Guid, a2, v36, v37);
      }
      goto LABEL_85;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_85;
    }
    v17 = &EventPnpRequestComplete;
LABEL_84:
    LODWORD(v36) = a2->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v14, v17, &Guid, a2, v36);
    goto LABEL_85;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_85;
  }
  SecurityContext = (__int64)v15->Parameters.Create.SecurityContext;
  v19 = 0;
  v20 = 0LL;
  v42 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v30 = *(_BYTE *)(SecurityContext + 72);
    v20 = *(_BYTE **)(SecurityContext + 32);
    v21 = *(_BYTE *)(SecurityContext + 11);
    v19 = *(_BYTE *)(SecurityContext + 4);
    if ( !*(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_60;
    }
    goto LABEL_85;
  }
  v25 = 0LL;
  v43 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_85;
  }
  v14 = 0LL;
  v45 = 0;
  v44 = *(_DWORD *)(SecurityContext + 56);
  if ( !v44 )
  {
    goto LABEL_57;
  }
  v26 = *(_DWORD *)(SecurityContext + 56);
  v27 = (unsigned int *)(SecurityContext + 120);
  v47 = SecurityContext + 120;
  while ( 1 )
  {
    v28 = *v27;
    if ( (unsigned int)v28 >= 0x80 )
    {
      v29 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v28 < (unsigned int)v29 )
      {
        break;
      }
    }
LABEL_50:
    v14 = (unsigned int)(v14 + 1);
    v27 = (unsigned int *)(v47 + 4);
    v45 = v14;
    v47 += 4LL;
    if ( (unsigned int)v14 >= v26 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v28 + SecurityContext) != 64 )
  {
    v14 = (unsigned int)(*(_DWORD *)(v28 + SecurityContext) - 65);
    if ( *(_DWORD *)(v28 + SecurityContext) == 65 )
    {
      v14 = v28 + 56;
      if ( v28 + 56 <= v29 )
      {
        v43 = 1;
        if ( *(_BYTE *)(v28 + SecurityContext + 10) )
        {
          v25 = (char *)(v28 + SecurityContext + 24);
        }
        v19 = *(_BYTE *)(v28 + SecurityContext + 8);
        v20 = *(_BYTE **)(v28 + SecurityContext + 16);
        v21 = *(_BYTE *)(v28 + SecurityContext + 9);
      }
    }
    else if ( *(_DWORD *)(v28 + SecurityContext) == 66 )
    {
      v14 = v28 + 40;
      if ( v28 + 40 <= v29 )
      {
        if ( *(_DWORD *)(v28 + SecurityContext + 12) )
        {
          v25 = (char *)(v28 + SecurityContext + 32);
        }
        v20 = *(_BYTE **)(v28 + SecurityContext + 24);
        goto LABEL_55;
      }
    }
    goto LABEL_48;
  }
  v14 = v28 + 40;
  if ( v28 + 40 > v29 )
  {
LABEL_48:
    if ( v43 )
    {
      goto LABEL_56;
    }
    LODWORD(v14) = v45;
    v26 = v44;
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v28 + SecurityContext + 10) )
  {
    v25 = (char *)(v28 + SecurityContext + 24);
  }
  v20 = *(_BYTE **)(v28 + SecurityContext + 16);
LABEL_55:
  v21 = *(_BYTE *)(v28 + SecurityContext + 9);
  v19 = *(_BYTE *)(v28 + SecurityContext + 8);
LABEL_56:
  v23 = 0;
LABEL_57:
  if ( v25 )
  {
    v30 = *v25;
LABEL_60:
    LOBYTE(v14) = v30 - 8;
    if ( (v14 & 0x5D) == 0 )
    {
      v31 = *(_BYTE *)(SecurityContext + 3);
      if ( v31 == 1 || !v20 || !v21 )
      {
        goto LABEL_80;
      }
      LOBYTE(SecurityContext) = 0;
      v14 = (unsigned __int64)&v20[v21];
      v32 = v20 + 8;
      if ( (unsigned __int8)((*v20 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v32 <= v14 )
        {
          LOBYTE(SecurityContext) = 1;
          v23 = v20[2];
          v22 = v20[1] & 0xF;
          v24 = v20[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v32 <= v14 )
        {
          v33 = v20 + 13;
          v22 = v20[2] & 0xF;
          v34 = v21;
          if ( (unsigned int)(unsigned __int8)v20[7] + 8 <= v21 )
          {
            v34 = (unsigned __int8)v20[7] + 8;
          }
          v14 = (unsigned __int64)&v20[v34];
          if ( (unsigned __int64)v33 > v14 )
          {
            v42 = 0;
          }
          else
          {
            v42 = v20[12];
          }
          if ( (unsigned __int64)(v20 + 14) > v14 )
          {
            v24 = 0;
          }
          else
          {
            v24 = *v33;
          }
          LOBYTE(SecurityContext) = 1;
        }
        v23 = v42;
      }
      if ( (_BYTE)SecurityContext )
      {
        LOBYTE(v4) = v23;
        v35 = v24;
      }
      else
      {
LABEL_80:
        v22 = 0;
        v35 = 0;
      }
      LOBYTE(v41) = v35;
      LOBYTE(v40) = v4;
      LOBYTE(v39) = v22;
      LOBYTE(v38) = v19;
      LOBYTE(v37) = v31;
      LODWORD(v36) = a2->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v14, SecurityContext, &Guid, a2, v36, v37, v38, v39, v40, v41, a2);
    }
  }
LABEL_85:
  IofCompleteRequest(a2, 0);
  return (unsigned int)DmaBuffer;
}
