/*
 * XREFs of NvmeAdapterStorageProtocolCommandIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     memset_0
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     NvmeGetProtocolCommandEffects
 *     NvmeValidateProtocolCommandIoctl
 *     SetPrpFromBuffer
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeAdapterStorageProtocolCommandIoctl(__int64 a1, _SLIST_HEADER *a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // rax
  int v5; // ebx
  _DWORD *v6; // rsi
  char *v9; // r12
  PHYSICAL_ADDRESS *ExtendedCommand; // r15
  int ProtocolCommandEffects; // edi
  int v12; // eax
  bool v13; // zf
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  int *v16; // rax
  unsigned int v17; // eax
  __int64 v18; // r12
  int v19; // edi
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // edx
  int v24; // eax
  const EVENT_DESCRIPTOR *v26; // rdx
  __int64 v27; // rdx
  char v28; // r15
  _BYTE *v29; // r9
  unsigned __int8 v30; // r10
  char v31; // r11
  char v32; // r8
  char v33; // r13
  char *v34; // rsi
  unsigned int v35; // eax
  unsigned int v36; // r8d
  unsigned int *v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // r12
  char v40; // cl
  char v41; // si
  _BYTE *v42; // rax
  char *v43; // r13
  unsigned int v44; // eax
  char v45; // al
  __int64 v46; // [rsp+20h] [rbp-99h]
  __int64 v47; // [rsp+28h] [rbp-91h]
  __int64 v48; // [rsp+30h] [rbp-89h]
  __int64 v49; // [rsp+38h] [rbp-81h]
  __int64 v50; // [rsp+40h] [rbp-79h]
  __int64 v51; // [rsp+48h] [rbp-71h]
  char v52; // [rsp+A0h] [rbp-19h] BYREF
  char v53[3]; // [rsp+A1h] [rbp-18h] BYREF
  _BYTE Size[12]; // [rsp+A4h] [rbp-15h]
  __int64 v55; // [rsp+B0h] [rbp-9h]
  void *v56[2]; // [rsp+B8h] [rbp-1h] BYREF
  GUID Guid; // [rsp+C8h] [rbp+Fh] BYREF

  v4 = *(_QWORD *)(a3 + 184);
  v5 = 0;
  *a4 = 1;
  v6 = *(_DWORD **)(a3 + 24);
  *(_QWORD *)&Size[4] = a4;
  v55 = a1;
  v9 = 0LL;
  v53[0] = 0;
  ExtendedCommand = 0LL;
  v52 = 0;
  *(_DWORD *)Size = 0;
  *(_OWORD *)v56 = 0LL;
  if ( v6 && a2 )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x10u )
    {
      StorEtwNvmeControllerEvent(
        (__int64)a2,
        0,
        2,
        (__int64)L"Input buffer does not contain a valid STORAGE_PROTOCOL_COMMAND.",
        (void *)&word_140155038,
        0,
        &word_140155038,
        0,
        &word_140155038,
        0,
        &word_140155038,
        0,
        (void *)&word_140155038,
        0,
        (void *)&word_140155038,
        0,
        (void *)&word_140155038,
        0,
        (void *)&word_140155038,
        0);
      ProtocolCommandEffects = -1073741820;
      goto LABEL_13;
    }
    ProtocolCommandEffects = NvmeValidateProtocolCommandIoctl((__int64)a2, a3);
    if ( ProtocolCommandEffects < 0 )
    {
      goto LABEL_13;
    }
    ProtocolCommandEffects = NvmeGetProtocolCommandEffects((__int64)a2, a3, v53, &v52);
    if ( ProtocolCommandEffects < 0 )
    {
      goto LABEL_13;
    }
    v12 = v6[20] & 3;
    if ( v12 )
    {
      if ( v12 != 1 )
      {
        if ( v12 != 2 || v6[8] || !v6[9] )
        {
          goto LABEL_11;
        }
        goto LABEL_33;
      }
      if ( !v6[8] )
      {
        goto LABEL_11;
      }
    }
    else if ( v6[8] )
    {
LABEL_11:
      ProtocolCommandEffects = -1056964602;
LABEL_12:
      v6[4] = 3;
      goto LABEL_13;
    }
    if ( v6[9] )
    {
      goto LABEL_11;
    }
LABEL_33:
    if ( v6[14] == 2 && !_bittest64((const signed __int64 *)&a2[36].Region, 0x25u) )
    {
      ProtocolCommandEffects = -1056964601;
      goto LABEL_12;
    }
    ExtendedCommand = NvmeControllerGetExtendedCommand(a2);
    if ( !ExtendedCommand )
    {
      ProtocolCommandEffects = -1073741670;
      goto LABEL_13;
    }
    v17 = v6[9];
    if ( v17 )
    {
      v18 = (unsigned int)v6[13];
    }
    else
    {
      v17 = v6[8];
      if ( !v17 )
      {
        v19 = 0;
        goto LABEL_49;
      }
      v18 = (unsigned int)v6[12];
    }
    v9 = (char *)v6 + v18;
    *(_DWORD *)Size = v17;
    if ( v9 )
    {
      ProtocolCommandEffects = NvmeAllocateDmaBuffer((__int64)a2, v17, a3, v56, &v56[1], 0);
      if ( ProtocolCommandEffects < 0 )
      {
        goto LABEL_13;
      }
      v19 = *(_DWORD *)Size;
      if ( v6[9] )
      {
        memset_0(v56[0], 0, *(unsigned int *)Size);
      }
      else
      {
        memmove(v56[0], v9, *(unsigned int *)Size);
      }
    }
    else
    {
      v19 = *(_DWORD *)Size;
    }
LABEL_49:
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = (v6[14] == 1) | *(_DWORD *)(ExtendedCommand->QuadPart + 4256) & 0xFFFFFFFE;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = (v9 != 0LL ? 2 : 0) | *(_DWORD *)(ExtendedCommand->QuadPart + 4256) & 0xFFFFFFFD;
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
    if ( v52 || (v20 = 0, v53[0]) )
    {
      v20 = 256;
    }
    *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = v20 | *(_DWORD *)(ExtendedCommand->QuadPart + 4256) & 0xFFFFFEFF;
    *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = a3;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeAdapterStorageProtocolCommandIoctlCompletion;
    v21 = v55;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4216) = 0LL;
    *(_QWORD *)(ExtendedCommand->QuadPart + 4224) = v21;
    *(void **)(ExtendedCommand->QuadPart + 4160) = v56[0];
    *(void **)(ExtendedCommand->QuadPart + 4168) = v56[1];
    *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = v19;
    v22 = ExtendedCommand->QuadPart + 4096;
    v23 = v6[21];
    *(_BYTE *)v22 = *((_BYTE *)v6 + 80);
    v24 = *(_DWORD *)v22;
    LODWORD(v21) = v6[20] ^ *(_DWORD *)v22;
    *(_DWORD *)(v22 + 4) = v23;
    *(_DWORD *)v22 = v24 ^ v21 & 0x300;
    *(_DWORD *)(v22 + 40) = v6[30];
    *(_DWORD *)(v22 + 44) = v6[31];
    *(_DWORD *)(v22 + 48) = v6[32];
    *(_DWORD *)(v22 + 52) = v6[33];
    *(_DWORD *)(v22 + 56) = v6[34];
    *(_DWORD *)(v22 + 60) = v6[35];
    if ( !v9
      || (unsigned int)SetPrpFromBuffer(
                         ExtendedCommand->QuadPart,
                         ExtendedCommand->QuadPart + 4096,
                         (__int64)v56[1],
                         v19,
                         ExtendedCommand->QuadPart,
                         ExtendedCommand[1].QuadPart) )
    {
      ProtocolCommandEffects = NvmeControllerProcessCommand((__int64)a2, (_IRP *)ExtendedCommand);
      if ( ProtocolCommandEffects >= 0 )
      {
        **(_BYTE **)&Size[4] = 0;
        return 259LL;
      }
    }
    else
    {
      ProtocolCommandEffects = -1073741595;
    }
    goto LABEL_13;
  }
  ProtocolCommandEffects = -1073741811;
LABEL_13:
  *(_QWORD *)(a3 + 56) = 0LL;
  if ( ExtendedCommand )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(ExtendedCommand->QuadPart + 4256), 3u);
    NvmeControllerReclaimExtendedCommand(a2, (__int64)ExtendedCommand);
  }
  if ( v56[0] )
  {
    NvmeFreeDmaBuffer((__int64)a2, *(unsigned int *)Size, a3, (__int64)v56[0], (__int64)v56[1]);
  }
  v13 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a3 + 141) = -84;
  *(_DWORD *)(a3 + 48) = ProtocolCommandEffects;
  if ( v13 )
  {
    goto LABEL_115;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a3, &Guid);
  v15 = *(_QWORD *)(a3 + 184);
  if ( *(_BYTE *)v15 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_115;
    }
    v26 = &EventNonReadWriteRequestComplete;
    goto LABEL_114;
  }
  if ( *(_BYTE *)v15 != 15 )
  {
    if ( *(_BYTE *)v15 != 27 )
    {
      goto LABEL_115;
    }
    if ( *(_BYTE *)(v15 + 1) == 7 && !*(_DWORD *)(v15 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v16 = *(int **)(a3 + 56);
        if ( v16 )
        {
          v5 = *v16;
        }
        LODWORD(v47) = *(_DWORD *)(a3 + 48);
        LODWORD(v46) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v14, v15, &Guid, a3, v46, v47);
      }
      goto LABEL_115;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_115;
    }
    v26 = &EventPnpRequestComplete;
LABEL_114:
    LODWORD(v46) = *(_DWORD *)(a3 + 48);
    McTemplateK0pd_EtwWriteTransfer(v14, v26, &Guid, a3, v46);
    goto LABEL_115;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_115;
  }
  v27 = *(_QWORD *)(v15 + 8);
  v28 = 0;
  v29 = 0LL;
  v52 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  if ( *(_BYTE *)(v27 + 2) != 40 )
  {
    v40 = *(_BYTE *)(v27 + 72);
    v29 = *(_BYTE **)(v27 + 32);
    v30 = *(_BYTE *)(v27 + 11);
    v28 = *(_BYTE *)(v27 + 4);
    if ( !*(_BYTE *)(v27 + 2) )
    {
      goto LABEL_90;
    }
    goto LABEL_115;
  }
  v34 = 0LL;
  v53[0] = 0;
  if ( *(_DWORD *)(v27 + 20) )
  {
    goto LABEL_115;
  }
  v35 = *(_DWORD *)(v27 + 56);
  v14 = 0LL;
  *(_QWORD *)Size = v35;
  if ( !v35 )
  {
    goto LABEL_87;
  }
  v36 = *(_DWORD *)Size;
  v37 = (unsigned int *)(v27 + 120);
  v55 = v27 + 120;
  while ( 1 )
  {
    v38 = *v37;
    if ( (unsigned int)v38 >= 0x80 )
    {
      v39 = *(unsigned int *)(v27 + 16);
      if ( (unsigned int)v38 < (unsigned int)v39 )
      {
        break;
      }
    }
LABEL_80:
    v14 = (unsigned int)(v14 + 1);
    v37 = (unsigned int *)(v55 + 4);
    *(_DWORD *)&Size[4] = v14;
    v55 += 4LL;
    if ( (unsigned int)v14 >= v36 )
    {
      goto LABEL_86;
    }
  }
  if ( *(_DWORD *)(v38 + v27) != 64 )
  {
    v14 = (unsigned int)(*(_DWORD *)(v38 + v27) - 65);
    if ( *(_DWORD *)(v38 + v27) == 65 )
    {
      v14 = v38 + 56;
      if ( v38 + 56 <= v39 )
      {
        v53[0] = 1;
        if ( *(_BYTE *)(v38 + v27 + 10) )
        {
          v34 = (char *)(v38 + v27 + 24);
        }
        v28 = *(_BYTE *)(v38 + v27 + 8);
        v29 = *(_BYTE **)(v38 + v27 + 16);
        v30 = *(_BYTE *)(v38 + v27 + 9);
      }
    }
    else if ( *(_DWORD *)(v38 + v27) == 66 )
    {
      v14 = v38 + 40;
      if ( v38 + 40 <= v39 )
      {
        if ( *(_DWORD *)(v38 + v27 + 12) )
        {
          v34 = (char *)(v38 + v27 + 32);
        }
        v29 = *(_BYTE **)(v38 + v27 + 24);
        goto LABEL_85;
      }
    }
    goto LABEL_78;
  }
  v14 = v38 + 40;
  if ( v38 + 40 > v39 )
  {
LABEL_78:
    if ( v53[0] )
    {
      goto LABEL_86;
    }
    LODWORD(v14) = *(_DWORD *)&Size[4];
    v36 = *(_DWORD *)Size;
    goto LABEL_80;
  }
  if ( *(_BYTE *)(v38 + v27 + 10) )
  {
    v34 = (char *)(v38 + v27 + 24);
  }
  v29 = *(_BYTE **)(v38 + v27 + 16);
LABEL_85:
  v30 = *(_BYTE *)(v38 + v27 + 9);
  v28 = *(_BYTE *)(v38 + v27 + 8);
LABEL_86:
  v32 = 0;
LABEL_87:
  if ( v34 )
  {
    v40 = *v34;
LABEL_90:
    LOBYTE(v14) = v40 - 8;
    if ( (v14 & 0x5D) == 0 )
    {
      v41 = *(_BYTE *)(v27 + 3);
      if ( v41 == 1 || !v29 || !v30 )
      {
        goto LABEL_110;
      }
      LOBYTE(v27) = 0;
      v14 = (unsigned __int64)&v29[v30];
      v42 = v29 + 8;
      if ( (unsigned __int8)((*v29 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v42 <= v14 )
        {
          LOBYTE(v27) = 1;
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
            v52 = 0;
          }
          else
          {
            v52 = v29[12];
          }
          if ( (unsigned __int64)(v29 + 14) > v14 )
          {
            v33 = 0;
          }
          else
          {
            v33 = *v43;
          }
          LOBYTE(v27) = 1;
        }
        v32 = v52;
      }
      if ( (_BYTE)v27 )
      {
        LOBYTE(v5) = v32;
        v45 = v33;
      }
      else
      {
LABEL_110:
        v31 = 0;
        v45 = 0;
      }
      LOBYTE(v51) = v45;
      LOBYTE(v50) = v5;
      LOBYTE(v49) = v31;
      LOBYTE(v48) = v28;
      LOBYTE(v47) = v41;
      LODWORD(v46) = *(_DWORD *)(a3 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v14, v27, &Guid, a3, v46, v47, v48, v49, v50, v51, a3);
    }
  }
LABEL_115:
  IofCompleteRequest((PIRP)a3, 0);
  return (unsigned int)ProtocolCommandEffects;
}
