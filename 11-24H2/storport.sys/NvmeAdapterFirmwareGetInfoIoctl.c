/*
 * XREFs of NvmeAdapterFirmwareGetInfoIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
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

__int64 __fastcall NvmeAdapterFirmwareGetInfoIoctl(__int64 a1, _SLIST_HEADER *a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // rax
  int v5; // ebx
  int DmaBuffer; // esi
  _DWORD *v11; // rax
  PHYSICAL_ADDRESS *ExtendedCommand; // r14
  bool v14; // zf
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  int *v17; // rax
  const EVENT_DESCRIPTOR *v18; // rdx
  __int64 v19; // rdx
  char v20; // r15
  _BYTE *v21; // r9
  unsigned __int8 v22; // r10
  char v23; // r11
  char v24; // r8
  char v25; // r13
  char *v26; // r14
  unsigned int v27; // r8d
  unsigned int *v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // r12
  char v31; // cl
  char v32; // r14
  _BYTE *v33; // rax
  char *v34; // r13
  unsigned int v35; // eax
  char v36; // al
  __int64 v37; // [rsp+20h] [rbp-59h]
  __int64 v38; // [rsp+28h] [rbp-51h]
  __int64 v39; // [rsp+30h] [rbp-49h]
  __int64 v40; // [rsp+38h] [rbp-41h]
  __int64 v41; // [rsp+40h] [rbp-39h]
  __int64 v42; // [rsp+48h] [rbp-31h]
  char v43; // [rsp+60h] [rbp-19h]
  char v44; // [rsp+61h] [rbp-18h]
  unsigned int v45; // [rsp+64h] [rbp-15h]
  int v46; // [rsp+68h] [rbp-11h]
  __int128 v47; // [rsp+70h] [rbp-9h] BYREF
  __int64 v48; // [rsp+80h] [rbp+7h]
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v4 = *(_QWORD *)(a3 + 184);
  v5 = 0;
  *a4 = 1;
  *(_QWORD *)(a3 + 56) = 0LL;
  v47 = 0LL;
  if ( !a2 )
  {
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v4 + 16) >= 0x10u )
  {
    if ( *(_DWORD *)(v4 + 8) < 0x38u )
    {
      DmaBuffer = -1073741789;
      goto LABEL_15;
    }
    v11 = *(_DWORD **)(a3 + 24);
    if ( *v11 == 16 && v11[1] >= 0x10u )
    {
      ExtendedCommand = NvmeControllerGetExtendedCommand(a2);
      if ( ExtendedCommand )
      {
        DmaBuffer = NvmeAllocateDmaBuffer((__int64)a2, 0x200u, a3, (void **)&v47, (_QWORD *)&v47 + 1, 0);
        if ( DmaBuffer >= 0 )
        {
          *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
          *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
          *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
          *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
          *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
          *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = a3;
          *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeAdapterFirmwareGetInfoIoctlCompletion;
          *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
          *(_QWORD *)(ExtendedCommand->QuadPart + 4224) = a1;
          *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v47;
          *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 512;
          BuildGetLogPageCommand(
            (__int64)a2,
            ExtendedCommand->QuadPart + 4096,
            0x203u,
            0x200u,
            *((__int64 *)&v47 + 1),
            -1,
            0LL,
            0,
            ExtendedCommand->QuadPart,
            ExtendedCommand[1].QuadPart);
          DmaBuffer = NvmeControllerProcessCommand((__int64)a2, (_IRP *)ExtendedCommand);
          if ( DmaBuffer >= 0 )
          {
            *a4 = 0;
            return 259LL;
          }
        }
        _interlockedbittestandreset((volatile signed __int32 *)(ExtendedCommand->QuadPart + 4256), 3u);
        NvmeControllerReclaimExtendedCommand(a2, (__int64)ExtendedCommand);
      }
      else
      {
        DmaBuffer = -1073741670;
      }
      goto LABEL_15;
    }
LABEL_14:
    DmaBuffer = -1073741811;
    goto LABEL_15;
  }
  DmaBuffer = -1073741820;
LABEL_15:
  if ( (_QWORD)v47 )
  {
    NvmeFreeDmaBuffer((__int64)a2, 0x200u, a3, v47, *((__int64 *)&v47 + 1));
  }
  v14 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a3 + 141) = -84;
  *(_DWORD *)(a3 + 48) = DmaBuffer;
  if ( v14 )
  {
    goto LABEL_85;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a3, &Guid);
  v16 = *(_QWORD *)(a3 + 184);
  if ( *(_BYTE *)v16 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_85;
    }
    v18 = &EventNonReadWriteRequestComplete;
    goto LABEL_84;
  }
  if ( *(_BYTE *)v16 != 15 )
  {
    if ( *(_BYTE *)v16 != 27 )
    {
      goto LABEL_85;
    }
    if ( *(_BYTE *)(v16 + 1) == 7 && !*(_DWORD *)(v16 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v17 = *(int **)(a3 + 56);
        if ( v17 )
        {
          v5 = *v17;
        }
        LODWORD(v38) = *(_DWORD *)(a3 + 48);
        LODWORD(v37) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v15, v16, &Guid, a3, v37, v38);
      }
      goto LABEL_85;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_85;
    }
    v18 = &EventPnpRequestComplete;
LABEL_84:
    LODWORD(v37) = *(_DWORD *)(a3 + 48);
    McTemplateK0pd_EtwWriteTransfer(v15, v18, &Guid, a3, v37);
    goto LABEL_85;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_85;
  }
  v19 = *(_QWORD *)(v16 + 8);
  v20 = 0;
  v21 = 0LL;
  v43 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_BYTE *)(v19 + 2) != 40 )
  {
    v31 = *(_BYTE *)(v19 + 72);
    v21 = *(_BYTE **)(v19 + 32);
    v22 = *(_BYTE *)(v19 + 11);
    v20 = *(_BYTE *)(v19 + 4);
    if ( !*(_BYTE *)(v19 + 2) )
    {
      goto LABEL_60;
    }
    goto LABEL_85;
  }
  v26 = 0LL;
  v44 = 0;
  if ( *(_DWORD *)(v19 + 20) )
  {
    goto LABEL_85;
  }
  v15 = 0LL;
  v46 = 0;
  v45 = *(_DWORD *)(v19 + 56);
  if ( !v45 )
  {
    goto LABEL_57;
  }
  v27 = *(_DWORD *)(v19 + 56);
  v28 = (unsigned int *)(v19 + 120);
  v48 = v19 + 120;
  while ( 1 )
  {
    v29 = *v28;
    if ( (unsigned int)v29 >= 0x80 )
    {
      v30 = *(unsigned int *)(v19 + 16);
      if ( (unsigned int)v29 < (unsigned int)v30 )
      {
        break;
      }
    }
LABEL_50:
    v15 = (unsigned int)(v15 + 1);
    v28 = (unsigned int *)(v48 + 4);
    v46 = v15;
    v48 += 4LL;
    if ( (unsigned int)v15 >= v27 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v29 + v19) != 64 )
  {
    v15 = (unsigned int)(*(_DWORD *)(v29 + v19) - 65);
    if ( *(_DWORD *)(v29 + v19) == 65 )
    {
      v15 = v29 + 56;
      if ( v29 + 56 <= v30 )
      {
        v44 = 1;
        if ( *(_BYTE *)(v29 + v19 + 10) )
        {
          v26 = (char *)(v29 + v19 + 24);
        }
        v20 = *(_BYTE *)(v29 + v19 + 8);
        v21 = *(_BYTE **)(v29 + v19 + 16);
        v22 = *(_BYTE *)(v29 + v19 + 9);
      }
    }
    else if ( *(_DWORD *)(v29 + v19) == 66 )
    {
      v15 = v29 + 40;
      if ( v29 + 40 <= v30 )
      {
        if ( *(_DWORD *)(v29 + v19 + 12) )
        {
          v26 = (char *)(v29 + v19 + 32);
        }
        v21 = *(_BYTE **)(v29 + v19 + 24);
        goto LABEL_55;
      }
    }
    goto LABEL_48;
  }
  v15 = v29 + 40;
  if ( v29 + 40 > v30 )
  {
LABEL_48:
    if ( v44 )
    {
      goto LABEL_56;
    }
    LODWORD(v15) = v46;
    v27 = v45;
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v29 + v19 + 10) )
  {
    v26 = (char *)(v29 + v19 + 24);
  }
  v21 = *(_BYTE **)(v29 + v19 + 16);
LABEL_55:
  v22 = *(_BYTE *)(v29 + v19 + 9);
  v20 = *(_BYTE *)(v29 + v19 + 8);
LABEL_56:
  v24 = 0;
LABEL_57:
  if ( v26 )
  {
    v31 = *v26;
LABEL_60:
    LOBYTE(v15) = v31 - 8;
    if ( (v15 & 0x5D) == 0 )
    {
      v32 = *(_BYTE *)(v19 + 3);
      if ( v32 == 1 || !v21 || !v22 )
      {
        goto LABEL_80;
      }
      LOBYTE(v19) = 0;
      v15 = (unsigned __int64)&v21[v22];
      v33 = v21 + 8;
      if ( (unsigned __int8)((*v21 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v33 <= v15 )
        {
          LOBYTE(v19) = 1;
          v24 = v21[2];
          v23 = v21[1] & 0xF;
          v25 = v21[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v33 <= v15 )
        {
          v34 = v21 + 13;
          v23 = v21[2] & 0xF;
          v35 = v22;
          if ( (unsigned int)(unsigned __int8)v21[7] + 8 <= v22 )
          {
            v35 = (unsigned __int8)v21[7] + 8;
          }
          v15 = (unsigned __int64)&v21[v35];
          if ( (unsigned __int64)v34 > v15 )
          {
            v43 = 0;
          }
          else
          {
            v43 = v21[12];
          }
          if ( (unsigned __int64)(v21 + 14) > v15 )
          {
            v25 = 0;
          }
          else
          {
            v25 = *v34;
          }
          LOBYTE(v19) = 1;
        }
        v24 = v43;
      }
      if ( (_BYTE)v19 )
      {
        LOBYTE(v5) = v24;
        v36 = v25;
      }
      else
      {
LABEL_80:
        v23 = 0;
        v36 = 0;
      }
      LOBYTE(v42) = v36;
      LOBYTE(v41) = v5;
      LOBYTE(v40) = v23;
      LOBYTE(v39) = v20;
      LOBYTE(v38) = v32;
      LODWORD(v37) = *(_DWORD *)(a3 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v15, v19, &Guid, a3, v37, v38, v39, v40, v41, v42, a3);
    }
  }
LABEL_85:
  IofCompleteRequest((PIRP)a3, 0);
  return (unsigned int)DmaBuffer;
}
