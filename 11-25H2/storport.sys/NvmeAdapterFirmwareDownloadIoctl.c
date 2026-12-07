/*
 * XREFs of NvmeAdapterFirmwareDownloadIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
 * Callees:
 *     __security_check_cookie
 *     GetNvmeFirmwareGranularity
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     SetPrpFromBuffer
 */

__int64 __fastcall NvmeAdapterFirmwareDownloadIoctl(__int64 a1, _SLIST_HEADER *a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // rax
  int v5; // ebx
  __int64 v8; // r15
  __int64 v9; // r13
  unsigned __int64 v10; // r8
  int DmaBuffer; // edi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned int NvmeFirmwareGranularity; // eax
  PHYSICAL_ADDRESS *ExtendedCommand; // r12
  const void *v16; // rdx
  __int64 QuadPart; // rcx
  int v18; // eax
  bool v20; // zf
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  int *v23; // rax
  const EVENT_DESCRIPTOR *v24; // rdx
  __int64 v25; // rdx
  char v26; // r15
  _BYTE *v27; // r9
  unsigned __int8 v28; // r10
  char v29; // r11
  char v30; // r14
  char v31; // r13
  char *v32; // r14
  unsigned int v33; // r8d
  unsigned int *v34; // rax
  __int64 v35; // rax
  unsigned __int64 v36; // r12
  char v37; // cl
  char v38; // r8
  _BYTE *v39; // rax
  char *v40; // r13
  unsigned int v41; // eax
  char v42; // al
  __int64 v43; // [rsp+20h] [rbp-59h]
  __int64 v44; // [rsp+28h] [rbp-51h]
  char v45; // [rsp+60h] [rbp-19h]
  char v46; // [rsp+61h] [rbp-18h]
  int v48; // [rsp+68h] [rbp-11h]
  __int64 v50; // [rsp+70h] [rbp-9h]
  void *v51[2]; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v4 = *(_QWORD *)(a3 + 184);
  v5 = 0;
  v8 = 0LL;
  v9 = 0LL;
  *(_OWORD *)v51 = 0LL;
  v10 = *(unsigned int *)(v4 + 16);
  *a4 = 1;
  *(_QWORD *)(a3 + 56) = 0LL;
  if ( !a2 )
  {
    goto LABEL_28;
  }
  v8 = *(_QWORD *)(a3 + 24);
  if ( (unsigned int)v10 >= 0x28 )
  {
    if ( *(_DWORD *)v8 == 40 )
    {
      if ( (unsigned int)v10 < *(_DWORD *)(v8 + 4) )
      {
        goto LABEL_3;
      }
      v12 = *(_QWORD *)(v8 + 24);
      v13 = v12 + 32;
    }
    else
    {
      if ( *(_DWORD *)v8 != 48 )
      {
        goto LABEL_28;
      }
      v9 = *(_QWORD *)(a3 + 24);
      if ( (unsigned int)v10 < *(_DWORD *)(v8 + 4) )
      {
        goto LABEL_3;
      }
      v12 = *(_QWORD *)(v8 + 24);
      v13 = v12 + 40;
    }
    if ( v10 < v13 )
    {
      goto LABEL_3;
    }
    if ( v12
      && ((*(_BYTE *)(v8 + 16) | (unsigned __int8)v12) & 3) == 0
      && v12 <= *(unsigned int *)(a2[8].Alignment + 200) )
    {
      if ( (a2[60].Region & 0x800) == 0 )
      {
        a2[60].Region |= 0x800uLL;
      }
      NvmeFirmwareGranularity = GetNvmeFirmwareGranularity((__int64)a2);
      if ( !NvmeFirmwareGranularity || !(*(_QWORD *)(v8 + 24) % (unsigned __int64)NvmeFirmwareGranularity) )
      {
        ExtendedCommand = NvmeControllerGetExtendedCommand(a2);
        if ( ExtendedCommand )
        {
          DmaBuffer = NvmeAllocateDmaBuffer((__int64)a2, *(_DWORD *)(v8 + 24), v10, v51, &v51[1], 0);
          if ( DmaBuffer >= 0 )
          {
            v16 = (const void *)(v9 + 40);
            if ( !v9 )
            {
              v16 = (const void *)(v8 + 32);
            }
            memmove(v51[0], v16, *(_QWORD *)(v8 + 24));
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
            *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
            *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = a3;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeAdapterFirmwareDownloadIoctlCompletion;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
            *(_QWORD *)(ExtendedCommand->QuadPart + 4224) = a1;
            *(void **)(ExtendedCommand->QuadPart + 4160) = v51[0];
            *(void **)(ExtendedCommand->QuadPart + 4168) = v51[1];
            *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = *(_DWORD *)(v8 + 24);
            QuadPart = ExtendedCommand->QuadPart;
            v18 = (*(_QWORD *)(v8 + 24) >> 2) - 1;
            *(_DWORD *)(QuadPart + 4140) = *(_QWORD *)(v8 + 16) >> 2;
            *(_DWORD *)(QuadPart + 4136) = v18;
            *(_BYTE *)(QuadPart + 4096) = 17;
            if ( (unsigned int)SetPrpFromBuffer(
                                 ExtendedCommand->QuadPart,
                                 ExtendedCommand->QuadPart + 4096,
                                 (__int64)v51[1],
                                 *(_DWORD *)(v8 + 24),
                                 ExtendedCommand->QuadPart,
                                 ExtendedCommand[1].QuadPart) )
            {
              DmaBuffer = NvmeControllerProcessCommand((__int64)a2, (_IRP *)ExtendedCommand);
              if ( DmaBuffer >= 0 )
              {
                *a4 = 0;
                return 259LL;
              }
            }
            else
            {
              DmaBuffer = -1073741595;
            }
          }
          _interlockedbittestandreset((volatile signed __int32 *)(ExtendedCommand->QuadPart + 4256), 3u);
          NvmeControllerReclaimExtendedCommand(a2, (__int64)ExtendedCommand);
        }
        else
        {
          DmaBuffer = -1073741670;
        }
        goto LABEL_29;
      }
    }
LABEL_28:
    DmaBuffer = -1073741811;
    goto LABEL_29;
  }
LABEL_3:
  DmaBuffer = -1073741820;
LABEL_29:
  if ( v51[0] )
  {
    NvmeFreeDmaBuffer((__int64)a2, *(_DWORD *)(v8 + 24), v10, (__int64)v51[0], (__int64)v51[1]);
  }
  v20 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a3 + 141) = -84;
  *(_DWORD *)(a3 + 48) = DmaBuffer;
  if ( v20 )
  {
    goto LABEL_98;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a3, &Guid);
  v22 = *(_QWORD *)(a3 + 184);
  if ( *(_BYTE *)v22 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_98;
    }
    v24 = &EventNonReadWriteRequestComplete;
    goto LABEL_97;
  }
  if ( *(_BYTE *)v22 != 15 )
  {
    if ( *(_BYTE *)v22 != 27 )
    {
      goto LABEL_98;
    }
    if ( *(_BYTE *)(v22 + 1) == 7 && !*(_DWORD *)(v22 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v23 = *(int **)(a3 + 56);
        if ( v23 )
        {
          v5 = *v23;
        }
        LODWORD(v44) = *(_DWORD *)(a3 + 48);
        LODWORD(v43) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v21, v22, &Guid, a3, v43, v44);
      }
      goto LABEL_98;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_98;
    }
    v24 = &EventPnpRequestComplete;
LABEL_97:
    LODWORD(v43) = *(_DWORD *)(a3 + 48);
    McTemplateK0pd_EtwWriteTransfer(v21, v24, &Guid, a3, v43);
    goto LABEL_98;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_98;
  }
  v25 = *(_QWORD *)(v22 + 8);
  v26 = 0;
  v27 = 0LL;
  v45 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  if ( *(_BYTE *)(v25 + 2) != 40 )
  {
    v37 = *(_BYTE *)(v25 + 72);
    v27 = *(_BYTE **)(v25 + 32);
    v28 = *(_BYTE *)(v25 + 11);
    v26 = *(_BYTE *)(v25 + 4);
    if ( !*(_BYTE *)(v25 + 2) )
    {
      goto LABEL_73;
    }
    goto LABEL_98;
  }
  v32 = 0LL;
  v46 = 0;
  if ( *(_DWORD *)(v25 + 20) )
  {
    goto LABEL_98;
  }
  v21 = 0LL;
  v48 = 0;
  if ( !*(_DWORD *)(v25 + 56) )
  {
    goto LABEL_70;
  }
  v33 = *(_DWORD *)(v25 + 56);
  v34 = (unsigned int *)(v25 + 120);
  v50 = v25 + 120;
  while ( 1 )
  {
    v35 = *v34;
    if ( (unsigned int)v35 >= 0x80 )
    {
      v36 = *(unsigned int *)(v25 + 16);
      if ( (unsigned int)v35 < (unsigned int)v36 )
      {
        break;
      }
    }
LABEL_64:
    v21 = (unsigned int)(v21 + 1);
    v34 = (unsigned int *)(v50 + 4);
    v48 = v21;
    v50 += 4LL;
    if ( (unsigned int)v21 >= v33 )
    {
      goto LABEL_70;
    }
  }
  if ( *(_DWORD *)(v35 + v25) != 64 )
  {
    v21 = (unsigned int)(*(_DWORD *)(v35 + v25) - 65);
    if ( *(_DWORD *)(v35 + v25) == 65 )
    {
      v21 = v35 + 56;
      if ( v35 + 56 <= v36 )
      {
        v46 = 1;
        if ( *(_BYTE *)(v35 + v25 + 10) )
        {
          v32 = (char *)(v35 + v25 + 24);
        }
        v26 = *(_BYTE *)(v35 + v25 + 8);
        v27 = *(_BYTE **)(v35 + v25 + 16);
        v28 = *(_BYTE *)(v35 + v25 + 9);
      }
    }
    else if ( *(_DWORD *)(v35 + v25) == 66 )
    {
      v21 = v35 + 40;
      if ( v35 + 40 <= v36 )
      {
        if ( *(_DWORD *)(v35 + v25 + 12) )
        {
          v32 = (char *)(v35 + v25 + 32);
        }
        v27 = *(_BYTE **)(v35 + v25 + 24);
        goto LABEL_69;
      }
    }
    goto LABEL_62;
  }
  v21 = v35 + 40;
  if ( v35 + 40 > v36 )
  {
LABEL_62:
    if ( v46 )
    {
      goto LABEL_70;
    }
    LODWORD(v21) = v48;
    v33 = *(_DWORD *)(v25 + 56);
    goto LABEL_64;
  }
  if ( *(_BYTE *)(v35 + v25 + 10) )
  {
    v32 = (char *)(v35 + v25 + 24);
  }
  v27 = *(_BYTE **)(v35 + v25 + 16);
LABEL_69:
  v28 = *(_BYTE *)(v35 + v25 + 9);
  v26 = *(_BYTE *)(v35 + v25 + 8);
LABEL_70:
  if ( v32 )
  {
    v37 = *v32;
    v30 = 0;
LABEL_73:
    LOBYTE(v21) = v37 - 8;
    if ( (v21 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v25 + 3) == 1 || !v27 || !v28 )
      {
        goto LABEL_93;
      }
      v38 = 0;
      v21 = (unsigned __int64)&v27[v28];
      v39 = v27 + 8;
      if ( (unsigned __int8)((*v27 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v39 <= v21 )
        {
          v38 = 1;
          v30 = v27[2];
          v29 = v27[1] & 0xF;
          v31 = v27[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v39 <= v21 )
        {
          v40 = v27 + 13;
          v29 = v27[2] & 0xF;
          v41 = v28;
          if ( (unsigned int)(unsigned __int8)v27[7] + 8 <= v28 )
          {
            v41 = (unsigned __int8)v27[7] + 8;
          }
          v21 = (unsigned __int64)&v27[v41];
          if ( (unsigned __int64)v40 > v21 )
          {
            v45 = 0;
          }
          else
          {
            v45 = v27[12];
          }
          if ( (unsigned __int64)(v27 + 14) > v21 )
          {
            v31 = 0;
          }
          else
          {
            v31 = *v40;
          }
          v38 = 1;
        }
        v30 = v45;
      }
      if ( v38 )
      {
        LOBYTE(v5) = v30;
        v42 = v31;
      }
      else
      {
LABEL_93:
        v29 = 0;
        v42 = 0;
      }
      LOBYTE(v44) = *(_BYTE *)(v25 + 3);
      LODWORD(v43) = *(_DWORD *)(a3 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v21, v25, &Guid, a3, v43, v44, v26, v29, v5, v42, a3);
    }
  }
LABEL_98:
  IofCompleteRequest((PIRP)a3, 0);
  return (unsigned int)DmaBuffer;
}
