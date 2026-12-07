/*
 * XREFs of NvmeAdapterFirmwareActivateIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
 *     NvmeAdapterFirmwareActivateIoctlCompletion
 * Callees:
 *     __security_check_cookie
 *     IsNvmeFirmwareActivateWithoutResetEnabled
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 */

__int64 __fastcall NvmeAdapterFirmwareActivateIoctl(__int64 a1, _SLIST_HEADER *a2, __int64 a3, _IRP *a4, _BYTE *a5)
{
  int v5; // ebx
  _IRP *ExtendedCommand; // r14
  __int64 v9; // rdx
  char v10; // r13
  __int64 v11; // rsi
  unsigned int v12; // esi
  int v13; // r12d
  unsigned __int8 v14; // dl
  _DWORD *v15; // r8
  int v16; // edx
  unsigned int v17; // edx
  __int64 result; // rax
  bool v19; // zf
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  int *v22; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rdx
  char v25; // bp
  _BYTE *v26; // r9
  unsigned __int8 v27; // r10
  char v28; // r11
  char v29; // r13
  char v30; // r12
  char *v31; // r14
  unsigned int v32; // r8d
  unsigned int *v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // r15
  char v36; // cl
  char v37; // r8
  _BYTE *v38; // rax
  char *v39; // r12
  unsigned int v40; // eax
  char v41; // al
  char v42; // [rsp+60h] [rbp-68h]
  char v43; // [rsp+60h] [rbp-68h]
  int v45; // [rsp+68h] [rbp-60h]
  __int64 v47; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v5 = 0;
  ExtendedCommand = a4;
  v9 = *(unsigned int *)(*(_QWORD *)(a3 + 184) + 16LL);
  v10 = 0;
  v42 = 0;
  if ( a5 )
  {
    *a5 = 1;
  }
  *(_QWORD *)(a3 + 56) = 0LL;
  if ( !a2 )
  {
    goto LABEL_31;
  }
  v11 = *(_QWORD *)(a3 + 24);
  if ( (unsigned int)v9 < 0x10 )
  {
    v12 = -1073741820;
    goto LABEL_32;
  }
  if ( *(_DWORD *)v11 != 16
    || *(_DWORD *)(v11 + 4) != 16
    || *(_BYTE *)(v11 + 12) > (unsigned int)((*(_BYTE *)(a2[37].Alignment + 260) >> 1) & 7) )
  {
LABEL_31:
    v12 = -1073741811;
LABEL_32:
    if ( ExtendedCommand )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL), 3u);
      NvmeControllerReclaimExtendedCommand(a2, (__int64)ExtendedCommand);
    }
    goto LABEL_34;
  }
  v13 = *(_DWORD *)(v11 + 8) >> 31;
  if ( (a2[60].Region & 0x400) == 0
    && (IsNvmeFirmwareActivateWithoutResetEnabled((__int64)a2, v9) || (*(_DWORD *)(v11 + 8) & 0x10000000) != 0) )
  {
    v10 = 1;
  }
  if ( (*(_DWORD *)(v11 + 8) & 0x40000000) != 0 )
  {
    v10 = 0;
    v42 = 1;
    a2[60].Region |= 0x10000uLL;
  }
  if ( a4 || (ExtendedCommand = (_IRP *)NvmeControllerGetExtendedCommand(a2)) != 0LL )
  {
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 1u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x20u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) &= ~2u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) |= 0x100u;
    *(_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4256LL) &= ~0x40u;
    *(_WORD *)(*(_QWORD *)&ExtendedCommand->Type + 4252LL) = 0;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4184LL) = a3;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4192LL) = NvmeAdapterFirmwareActivateIoctlCompletion;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4200LL) = ExtendedCommand;
    *(_QWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4224LL) = a1;
    v14 = *(_BYTE *)(v11 + 12);
    v15 = (_DWORD *)(*(_QWORD *)&ExtendedCommand->Type + 4136LL);
    *(_BYTE *)(*(_QWORD *)&ExtendedCommand->Type + 4096LL) = 16;
    v16 = *v15 ^ ((unsigned __int8)*v15 ^ v14) & 7;
    *v15 = v16;
    if ( v42 )
    {
      v17 = v16 & 0xFFFFFFE7;
    }
    else if ( v10 )
    {
      v17 = v16 | 0x18;
    }
    else if ( (_BYTE)v13 )
    {
      v17 = v16 & 0xFFFFFFE7 | 0x10;
    }
    else
    {
      v17 = v16 & 0xFFFFFFE7 | 8;
    }
    *v15 = v17;
    result = NvmeControllerProcessCommand((__int64)a2, ExtendedCommand);
    v12 = result;
    if ( (int)result >= 0 )
    {
      if ( a5 )
      {
        *a5 = 0;
      }
      return 259LL;
    }
    if ( a4 )
    {
      return result;
    }
    goto LABEL_32;
  }
  v12 = -1073741670;
LABEL_34:
  v19 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a3 + 141) = -84;
  *(_DWORD *)(a3 + 48) = v12;
  if ( v19 )
  {
    goto LABEL_99;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a3, &Guid);
  v21 = *(_QWORD *)(a3 + 184);
  if ( *(_BYTE *)v21 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_99;
    }
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_98;
  }
  if ( *(_BYTE *)v21 != 15 )
  {
    if ( *(_BYTE *)v21 != 27 )
    {
      goto LABEL_99;
    }
    if ( *(_BYTE *)(v21 + 1) == 7 && !*(_DWORD *)(v21 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v22 = *(int **)(a3 + 56);
        if ( v22 )
        {
          v5 = *v22;
        }
        McTemplateK0pqd_EtwWriteTransfer(v20, v21, &Guid, a3, v5, *(_DWORD *)(a3 + 48));
      }
      goto LABEL_99;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_99;
    }
    v23 = &EventPnpRequestComplete;
LABEL_98:
    McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, a3, *(_DWORD *)(a3 + 48));
    goto LABEL_99;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_99;
  }
  v24 = *(_QWORD *)(v21 + 8);
  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( *(_BYTE *)(v24 + 2) == 40 )
  {
    v31 = 0LL;
    v43 = 0;
    if ( *(_DWORD *)(v24 + 20) )
    {
      goto LABEL_99;
    }
    v20 = 0LL;
    v45 = 0;
    if ( !*(_DWORD *)(v24 + 56) )
    {
      goto LABEL_73;
    }
    v32 = *(_DWORD *)(v24 + 56);
    v33 = (unsigned int *)(v24 + 120);
    v47 = v24 + 120;
    while ( 1 )
    {
      v34 = *v33;
      if ( (unsigned int)v34 >= 0x80 )
      {
        v35 = *(unsigned int *)(v24 + 16);
        if ( (unsigned int)v34 < (unsigned int)v35 )
        {
          if ( *(_DWORD *)(v34 + v24) == 64 )
          {
            v20 = v34 + 40;
            if ( v34 + 40 <= v35 )
            {
              if ( *(_BYTE *)(v34 + v24 + 10) )
              {
                v31 = (char *)(v34 + v24 + 24);
              }
              v26 = *(_BYTE **)(v34 + v24 + 16);
LABEL_72:
              v27 = *(_BYTE *)(v34 + v24 + 9);
              v25 = *(_BYTE *)(v34 + v24 + 8);
LABEL_73:
              if ( v31 )
              {
                v36 = *v31;
                goto LABEL_76;
              }
              goto LABEL_99;
            }
          }
          else
          {
            v20 = (unsigned int)(*(_DWORD *)(v34 + v24) - 65);
            if ( *(_DWORD *)(v34 + v24) == 65 )
            {
              v20 = v34 + 56;
              if ( v34 + 56 <= v35 )
              {
                v43 = 1;
                if ( *(_BYTE *)(v34 + v24 + 10) )
                {
                  v31 = (char *)(v34 + v24 + 24);
                }
                v25 = *(_BYTE *)(v34 + v24 + 8);
                v26 = *(_BYTE **)(v34 + v24 + 16);
                v27 = *(_BYTE *)(v34 + v24 + 9);
              }
            }
            else if ( *(_DWORD *)(v34 + v24) == 66 )
            {
              v20 = v34 + 40;
              if ( v34 + 40 <= v35 )
              {
                if ( *(_DWORD *)(v34 + v24 + 12) )
                {
                  v31 = (char *)(v34 + v24 + 32);
                }
                v26 = *(_BYTE **)(v34 + v24 + 24);
                goto LABEL_72;
              }
            }
          }
          if ( v43 )
          {
            goto LABEL_73;
          }
          LODWORD(v20) = v45;
          v32 = *(_DWORD *)(v24 + 56);
        }
      }
      v20 = (unsigned int)(v20 + 1);
      v33 = (unsigned int *)(v47 + 4);
      v45 = v20;
      v47 += 4LL;
      if ( (unsigned int)v20 >= v32 )
      {
        goto LABEL_73;
      }
    }
  }
  v36 = *(_BYTE *)(v24 + 72);
  v26 = *(_BYTE **)(v24 + 32);
  v27 = *(_BYTE *)(v24 + 11);
  v25 = *(_BYTE *)(v24 + 4);
  if ( *(_BYTE *)(v24 + 2) )
  {
    goto LABEL_99;
  }
LABEL_76:
  LOBYTE(v20) = v36 - 8;
  if ( (v20 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v24 + 3) == 1 || !v26 || !v27 )
    {
      goto LABEL_94;
    }
    v37 = 0;
    v20 = (unsigned __int64)&v26[v27];
    v38 = v26 + 8;
    if ( (unsigned __int8)((*v26 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v38 > v20 )
      {
        goto LABEL_92;
      }
      v29 = v26[2];
      v28 = v26[1] & 0xF;
      v30 = v26[3];
    }
    else
    {
      if ( (unsigned __int64)v38 > v20 )
      {
        goto LABEL_92;
      }
      v39 = v26 + 13;
      v28 = v26[2] & 0xF;
      v40 = v27;
      if ( (unsigned int)(unsigned __int8)v26[7] + 8 <= v27 )
      {
        v40 = (unsigned __int8)v26[7] + 8;
      }
      v20 = (unsigned __int64)&v26[v40];
      if ( (unsigned __int64)v39 <= v20 )
      {
        v29 = v26[12];
      }
      if ( (unsigned __int64)(v26 + 14) > v20 )
      {
        v30 = 0;
      }
      else
      {
        v30 = *v39;
      }
    }
    v37 = 1;
LABEL_92:
    if ( v37 )
    {
      LOBYTE(v5) = v29;
      v41 = v30;
LABEL_95:
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v20,
        v24,
        &Guid,
        a3,
        *(_DWORD *)(a3 + 48),
        *(_BYTE *)(v24 + 3),
        v25,
        v28,
        v5,
        v41,
        a3);
      goto LABEL_99;
    }
LABEL_94:
    v28 = 0;
    v41 = 0;
    goto LABEL_95;
  }
LABEL_99:
  IofCompleteRequest((PIRP)a3, 0);
  return v12;
}
