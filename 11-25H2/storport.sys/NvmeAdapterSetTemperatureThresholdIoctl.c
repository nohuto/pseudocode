/*
 * XREFs of NvmeAdapterSetTemperatureThresholdIoctl
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     RaIsDeviceDFxPoweredDown
 */

__int64 __fastcall NvmeAdapterSetTemperatureThresholdIoctl(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v3; // ebx
  unsigned int v7; // r8d
  int v8; // esi
  __int64 v9; // rsi
  __int16 v10; // ax
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  __int16 v13; // r12
  __int16 v14; // r12
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  _IRP *v16; // r14
  __int64 QuadPart; // r9
  unsigned __int8 v18; // cl
  char v19; // dl
  int v20; // eax
  int v21; // r8d
  unsigned int v22; // r8d
  bool v24; // zf
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  int *v27; // rax
  const EVENT_DESCRIPTOR *v28; // rdx
  __int64 v29; // rdx
  char v30; // bp
  _BYTE *v31; // r9
  unsigned __int8 v32; // r10
  char v33; // r11
  char v34; // r13
  char v35; // r12
  char *v36; // r14
  unsigned int v37; // r8d
  unsigned int *v38; // rax
  __int64 v39; // rax
  unsigned __int64 v40; // r15
  char v41; // cl
  char v42; // r8
  _BYTE *v43; // rax
  char *v44; // r12
  unsigned int v45; // eax
  char v46; // al
  int v47; // [rsp+20h] [rbp-A8h]
  char v48; // [rsp+60h] [rbp-68h]
  int v49; // [rsp+68h] [rbp-60h]
  __int64 v50; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v3 = 0;
  if ( a3 )
  {
    *a3 = 1;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
  {
    if ( v7 < 0x10 )
    {
      goto LABEL_25;
    }
    v9 = *(_QWORD *)(a2 + 24);
    v10 = *(_WORD *)(v9 + 8);
    if ( (v10 & 1) == 0 )
    {
      *(_WORD *)(v9 + 8) = v10 | 1;
    }
    if ( (v11 = *(_WORD *)(v9 + 10), v11 <= 8u)
      && (v12 = *(_QWORD *)(*(_QWORD *)(a1 + 1136) + 592LL)) != 0
      && (v11 || *(_BYTE *)(v9 + 14) || *(_WORD *)(v12 + 266))
      && (v13 = *(_WORD *)(v9 + 12), v13 >= -273) )
    {
      v14 = v13 + 273;
      ExtendedCommand = NvmeControllerGetExtendedCommand(*(_SLIST_HEADER **)(a1 + 1136));
      v16 = (_IRP *)ExtendedCommand;
      if ( ExtendedCommand )
      {
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 1u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~2u;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
        *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = a2;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4224) = a1;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeAdapterSetTemperatureThresholdIoctlCommandCompletion;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4160) = 0LL;
        *(_QWORD *)(ExtendedCommand->QuadPart + 4168) = 0LL;
        *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = 0;
        QuadPart = ExtendedCommand->QuadPart;
        v18 = *(_BYTE *)(v9 + 10) - 1;
        v19 = *(_BYTE *)(v9 + 14);
        v20 = *(_DWORD *)(ExtendedCommand->QuadPart + 4140);
        *(_BYTE *)(QuadPart + 4096) = 9;
        v21 = v20 ^ (v20 ^ (v18 << 16)) & 0xF0000;
        *(_BYTE *)(QuadPart + 4136) = 4;
        if ( v19 )
        {
          v22 = v21 & 0xFFCFFFFF;
        }
        else
        {
          v22 = v21 & 0xFFCFFFFF | 0x100000;
        }
        *(_DWORD *)(QuadPart + 4140) = v22;
        *(_WORD *)(QuadPart + 4140) = v14;
        v8 = NvmeControllerProcessCommand(*(_QWORD *)(a1 + 1136), v16);
        if ( v8 >= 0 )
        {
          if ( a3 )
          {
            *a3 = 0;
          }
          return 259LL;
        }
        _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&v16->Type + 4256LL), 3u);
        NvmeControllerReclaimExtendedCommand(*(_SLIST_HEADER **)(a1 + 1136), (__int64)v16);
      }
      else
      {
        v8 = -1073741670;
      }
    }
    else
    {
LABEL_25:
      v8 = -1056964602;
    }
  }
  else
  {
    v8 = -1073741822;
  }
  v24 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v24 )
  {
    goto LABEL_91;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v26 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v26 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_91;
    }
    v47 = *(_DWORD *)(a2 + 48);
    v28 = &EventNonReadWriteRequestComplete;
    goto LABEL_90;
  }
  if ( *(_BYTE *)v26 != 15 )
  {
    if ( *(_BYTE *)v26 != 27 )
    {
      goto LABEL_91;
    }
    if ( *(_BYTE *)(v26 + 1) == 7 && !*(_DWORD *)(v26 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v27 = *(int **)(a2 + 56);
        if ( v27 )
        {
          v3 = *v27;
        }
        McTemplateK0pqd_EtwWriteTransfer(v25, v26, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_91;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_91;
    }
    v28 = &EventPnpRequestComplete;
    v47 = *(_DWORD *)(a2 + 48);
LABEL_90:
    McTemplateK0pd_EtwWriteTransfer(v25, v28, &Guid, a2, v47);
    goto LABEL_91;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_91;
  }
  v29 = *(_QWORD *)(v26 + 8);
  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  if ( *(_BYTE *)(v29 + 2) == 40 )
  {
    v36 = 0LL;
    v48 = 0;
    if ( *(_DWORD *)(v29 + 20) )
    {
      goto LABEL_91;
    }
    v25 = 0LL;
    v49 = 0;
    if ( !*(_DWORD *)(v29 + 56) )
    {
      goto LABEL_65;
    }
    v37 = *(_DWORD *)(v29 + 56);
    v38 = (unsigned int *)(v29 + 120);
    v50 = v29 + 120;
    while ( 1 )
    {
      v39 = *v38;
      if ( (unsigned int)v39 >= 0x80 )
      {
        v40 = *(unsigned int *)(v29 + 16);
        if ( (unsigned int)v39 < (unsigned int)v40 )
        {
          if ( *(_DWORD *)(v39 + v29) == 64 )
          {
            v25 = v39 + 40;
            if ( v39 + 40 <= v40 )
            {
              if ( *(_BYTE *)(v39 + v29 + 10) )
              {
                v36 = (char *)(v39 + v29 + 24);
              }
              v31 = *(_BYTE **)(v39 + v29 + 16);
LABEL_64:
              v32 = *(_BYTE *)(v39 + v29 + 9);
              v30 = *(_BYTE *)(v39 + v29 + 8);
LABEL_65:
              if ( v36 )
              {
                v41 = *v36;
                goto LABEL_68;
              }
              goto LABEL_91;
            }
          }
          else
          {
            v25 = (unsigned int)(*(_DWORD *)(v39 + v29) - 65);
            if ( *(_DWORD *)(v39 + v29) == 65 )
            {
              v25 = v39 + 56;
              if ( v39 + 56 <= v40 )
              {
                v48 = 1;
                if ( *(_BYTE *)(v39 + v29 + 10) )
                {
                  v36 = (char *)(v39 + v29 + 24);
                }
                v30 = *(_BYTE *)(v39 + v29 + 8);
                v31 = *(_BYTE **)(v39 + v29 + 16);
                v32 = *(_BYTE *)(v39 + v29 + 9);
              }
            }
            else if ( *(_DWORD *)(v39 + v29) == 66 )
            {
              v25 = v39 + 40;
              if ( v39 + 40 <= v40 )
              {
                if ( *(_DWORD *)(v39 + v29 + 12) )
                {
                  v36 = (char *)(v39 + v29 + 32);
                }
                v31 = *(_BYTE **)(v39 + v29 + 24);
                goto LABEL_64;
              }
            }
          }
          if ( v48 )
          {
            goto LABEL_65;
          }
          LODWORD(v25) = v49;
          v37 = *(_DWORD *)(v29 + 56);
        }
      }
      v25 = (unsigned int)(v25 + 1);
      v38 = (unsigned int *)(v50 + 4);
      v49 = v25;
      v50 += 4LL;
      if ( (unsigned int)v25 >= v37 )
      {
        goto LABEL_65;
      }
    }
  }
  v41 = *(_BYTE *)(v29 + 72);
  v31 = *(_BYTE **)(v29 + 32);
  v32 = *(_BYTE *)(v29 + 11);
  v30 = *(_BYTE *)(v29 + 4);
  if ( *(_BYTE *)(v29 + 2) )
  {
    goto LABEL_91;
  }
LABEL_68:
  LOBYTE(v25) = v41 - 8;
  if ( (v25 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v29 + 3) == 1 || !v31 || !v32 )
    {
      goto LABEL_86;
    }
    v42 = 0;
    v25 = (unsigned __int64)&v31[v32];
    v43 = v31 + 8;
    if ( (unsigned __int8)((*v31 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v43 > v25 )
      {
        goto LABEL_84;
      }
      v34 = v31[2];
      v33 = v31[1] & 0xF;
      v35 = v31[3];
    }
    else
    {
      if ( (unsigned __int64)v43 > v25 )
      {
        goto LABEL_84;
      }
      v44 = v31 + 13;
      v33 = v31[2] & 0xF;
      v45 = v32;
      if ( (unsigned int)(unsigned __int8)v31[7] + 8 <= v32 )
      {
        v45 = (unsigned __int8)v31[7] + 8;
      }
      v25 = (unsigned __int64)&v31[v45];
      if ( (unsigned __int64)v44 <= v25 )
      {
        v34 = v31[12];
      }
      if ( (unsigned __int64)(v31 + 14) > v25 )
      {
        v35 = 0;
      }
      else
      {
        v35 = *v44;
      }
    }
    v42 = 1;
LABEL_84:
    if ( v42 )
    {
      LOBYTE(v3) = v34;
      v46 = v35;
LABEL_87:
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v25,
        v29,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v29 + 3),
        v30,
        v33,
        v3,
        v46,
        a2);
      goto LABEL_91;
    }
LABEL_86:
    v33 = 0;
    v46 = 0;
    goto LABEL_87;
  }
LABEL_91:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v8;
}
