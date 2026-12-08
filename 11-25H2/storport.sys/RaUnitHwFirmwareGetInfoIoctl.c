/*
 * XREFs of RaUnitHwFirmwareGetInfoIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     RaBuildHwFirmwareGetInfoBufferForMiniport
 *     RaidUnitSendSrbIoControlSynchronously
 *     RaTranslateMiniportFirmwareInfoToHwFirmwareInfo
 */

NTSTATUS __fastcall RaUnitHwFirmwareGetInfoIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  int v3; // ebx
  _DWORD *v4; // rsi
  __int64 v6; // r14
  bool v8; // cf
  unsigned int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rax
  int InfoBufferForMiniport; // eax
  PVOID v13; // r12
  NTSTATUS v14; // r14d
  int v15; // eax
  unsigned int v16; // ecx
  bool v17; // zf
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  _DWORD *v21; // rax
  __int64 v22; // rax
  int *v23; // rax
  unsigned __int64 v24; // rdx
  char v25; // r12
  _BYTE *v26; // r9
  unsigned __int8 v27; // r10
  char v28; // si
  char v29; // r15
  char v30; // r11
  char v31; // cl
  char v32; // r8
  char v33; // al
  const EVENT_DESCRIPTOR *v34; // rdx
  char *v35; // r11
  int v36; // eax
  unsigned int *v37; // r13
  __int64 v38; // rax
  unsigned __int64 v39; // r15
  _BYTE *v40; // rax
  unsigned int v41; // eax
  __int64 v42; // [rsp+20h] [rbp-49h]
  __int64 v43; // [rsp+28h] [rbp-41h]
  __int64 v44; // [rsp+30h] [rbp-39h]
  char v45; // [rsp+60h] [rbp-9h]
  char v46; // [rsp+61h] [rbp-8h]
  char v47; // [rsp+62h] [rbp-7h]
  int v48; // [rsp+64h] [rbp-5h] BYREF
  PVOID P; // [rsp+68h] [rbp-1h] BYREF
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v4 = *(_DWORD **)(a2 + 24);
  v6 = *(_QWORD *)(a1 + 112);
  P = 0LL;
  v8 = *(_DWORD *)(v2 + 16) < 0x10u;
  v48 = 0;
  if ( v8 )
  {
    v14 = STATUS_INFO_LENGTH_MISMATCH;
LABEL_94:
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_16;
  }
  v9 = *(_DWORD *)(v2 + 8);
  if ( v9 < 0x38 )
  {
    v14 = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_94;
  }
  if ( (v4[2] & 1) != 0 )
  {
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) = v2 + 72;
    return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), (PIRP)a2);
  }
  memset_0(v4, 0, v9);
  *((_BYTE *)v4 + 8) |= 1u;
  v4[1] = 56;
  *((_BYTE *)v4 + 33) &= ~1u;
  v4[6] = 32;
  v4[7] = 32;
  *v4 = 56;
  *(_DWORD *)((char *)v4 + 9) = 16711681;
  v4[4] = 4096;
  v4[5] = 0x10000;
  *((_BYTE *)v4 + 32) = 0;
  v11 = *(_QWORD *)(a1 + 160);
  if ( v11 )
  {
    *(_OWORD *)(v4 + 10) = *(_OWORD *)(v11 + 90);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 152);
    if ( v10
      && ((v21 = *(_DWORD **)(a1 + 24), *v21 != 1094997074)
        ? (*v21 != 1314275652
         ? (v22 = 232LL)
         : (v22 = (__int64)(v21 + 100)))
        : (v22 = (__int64)(v21 + 152)),
          (*(_DWORD *)(*(_QWORD *)v22 + 184LL) & 0x40) != 0) )
    {
      *((_QWORD *)v4 + 5) = *(_QWORD *)(v10 + 41);
    }
    else
    {
      v4[10] = *(_DWORD *)(v6 + 32);
    }
  }
  InfoBufferForMiniport = RaBuildHwFirmwareGetInfoBufferForMiniport(*(_QWORD **)(a1 + 8), v10, &P, &v48);
  v13 = P;
  v14 = InfoBufferForMiniport;
  if ( InfoBufferForMiniport < 0 || !P )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_14;
  }
  v15 = RaidUnitSendSrbIoControlSynchronously(
          a1,
          a2,
          (__int64)P,
          v48,
          (__int64 (__fastcall *)(_QWORD))PortSrbTranslateFirmwareIoctlStatusToNtStatus,
          0,
          64);
  v14 = v15;
  if ( v15 < 0 )
  {
    if ( v15 == -1073741801 )
    {
      goto LABEL_14;
    }
    if ( v15 != -1073741670 )
    {
      v14 = 0;
      goto LABEL_11;
    }
  }
  else
  {
    v14 = RaTranslateMiniportFirmwareInfoToHwFirmwareInfo(a2, (__int64)v13);
    if ( v14 == STATUS_NO_MEMORY )
    {
      goto LABEL_14;
    }
  }
  if ( v14 != STATUS_INSUFFICIENT_RESOURCES )
  {
LABEL_11:
    v16 = *(_DWORD *)(v2 + 8);
    if ( v16 >= v4[1] )
    {
      v16 = v4[1];
    }
    *(_QWORD *)(a2 + 56) = v16;
  }
LABEL_14:
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'rSaR');
  }
LABEL_16:
  v17 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v14;
  if ( v17 )
  {
    goto LABEL_20;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v19 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v19 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_20;
    }
    v34 = &EventNonReadWriteRequestComplete;
    goto LABEL_41;
  }
  if ( *(_BYTE *)v19 != 15 )
  {
    if ( *(_BYTE *)v19 != 27 )
    {
      goto LABEL_20;
    }
    if ( *(_BYTE *)(v19 + 1) == 7 && !*(_DWORD *)(v19 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v23 = *(int **)(a2 + 56);
        if ( v23 )
        {
          v3 = *v23;
        }
        LODWORD(v43) = *(_DWORD *)(a2 + 48);
        LODWORD(v42) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v18, v19, &Guid, a2, v42, v43);
      }
      goto LABEL_20;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_20;
    }
    v34 = &EventPnpRequestComplete;
LABEL_41:
    LODWORD(v42) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v18, v34, &Guid, a2, v42);
    goto LABEL_20;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_20;
  }
  v24 = *(_QWORD *)(v19 + 8);
  v25 = 0;
  v26 = 0LL;
  v45 = 0;
  v27 = 0;
  v46 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( *(_BYTE *)(v24 + 2) != 40 )
  {
    v31 = *(_BYTE *)(v24 + 72);
    v26 = *(_BYTE **)(v24 + 32);
    v27 = *(_BYTE *)(v24 + 11);
    v25 = *(_BYTE *)(v24 + 4);
    if ( !*(_BYTE *)(v24 + 2) )
    {
LABEL_35:
      LOBYTE(v18) = v31 - 8;
      if ( (v18 & 0x5D) == 0 )
      {
        v32 = *(_BYTE *)(v24 + 3);
        if ( v32 == 1 || !v26 || !v27 )
        {
          goto LABEL_37;
        }
        LOBYTE(v24) = 0;
        v18 = (unsigned __int64)&v26[v27];
        v40 = v26 + 8;
        if ( (unsigned __int8)((*v26 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v40 <= v18 )
          {
            LOBYTE(v24) = 1;
            v29 = v26[2];
            v28 = v26[1] & 0xF;
            v30 = v26[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v40 <= v18 )
          {
            v28 = v26[2] & 0xF;
            v41 = v27;
            if ( (unsigned int)(unsigned __int8)v26[7] + 8 <= v27 )
            {
              v41 = (unsigned __int8)v26[7] + 8;
            }
            v18 = (unsigned __int64)(v26 + 13);
            v24 = (unsigned __int64)&v26[v41];
            if ( (unsigned __int64)(v26 + 13) > v24 )
            {
              v45 = 0;
            }
            else
            {
              v45 = v26[12];
            }
            if ( (unsigned __int64)(v26 + 14) > v24 )
            {
              v46 = 0;
            }
            else
            {
              v46 = *(_BYTE *)v18;
            }
            LOBYTE(v24) = 1;
          }
          v30 = v46;
          v29 = v45;
        }
        if ( (_BYTE)v24 )
        {
          LOBYTE(v3) = v29;
          v33 = v30;
        }
        else
        {
LABEL_37:
          v28 = 0;
          v33 = 0;
        }
        LOBYTE(v44) = v25;
        LOBYTE(v43) = v32;
        LODWORD(v42) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v18, v24, &Guid, a2, v42, v43, v44, v28, v3, v33, a2);
      }
    }
    goto LABEL_20;
  }
  v35 = 0LL;
  v47 = 0;
  if ( *(_DWORD *)(v24 + 20) )
  {
    goto LABEL_20;
  }
  v36 = *(_DWORD *)(v24 + 56);
  v18 = 0LL;
  v48 = 0;
  LODWORD(P) = v36;
  if ( !v36 )
  {
    goto LABEL_54;
  }
  v37 = (unsigned int *)(v24 + 120);
  while ( 1 )
  {
    v38 = *v37;
    if ( (unsigned int)v38 >= 0x80 )
    {
      v39 = *(unsigned int *)(v24 + 16);
      if ( (unsigned int)v38 < (unsigned int)v39 )
      {
        break;
      }
    }
LABEL_77:
    v18 = (unsigned int)(v18 + 1);
    ++v37;
    v48 = v18;
    if ( (unsigned int)v18 >= (unsigned int)P )
    {
      goto LABEL_53;
    }
  }
  if ( *(_DWORD *)(v38 + v24) == 64 )
  {
    v18 = v38 + 40;
    if ( v38 + 40 <= v39 )
    {
      if ( *(_BYTE *)(v38 + v24 + 10) )
      {
        v35 = (char *)(v38 + v24 + 24);
      }
      v26 = *(_BYTE **)(v38 + v24 + 16);
      goto LABEL_75;
    }
    goto LABEL_52;
  }
  v18 = (unsigned int)(*(_DWORD *)(v38 + v24) - 65);
  if ( *(_DWORD *)(v38 + v24) == 65 )
  {
    v18 = v38 + 56;
    if ( v38 + 56 <= v39 )
    {
      v47 = 1;
      if ( *(_BYTE *)(v38 + v24 + 10) )
      {
        v35 = (char *)(v38 + v24 + 24);
      }
      v25 = *(_BYTE *)(v38 + v24 + 8);
      v26 = *(_BYTE **)(v38 + v24 + 16);
      v27 = *(_BYTE *)(v38 + v24 + 9);
    }
    goto LABEL_52;
  }
  if ( *(_DWORD *)(v38 + v24) != 66 || (v18 = v38 + 40, v38 + 40 > v39) )
  {
LABEL_52:
    if ( v47 )
    {
      goto LABEL_53;
    }
    LODWORD(v18) = v48;
    goto LABEL_77;
  }
  if ( *(_DWORD *)(v38 + v24 + 12) )
  {
    v35 = (char *)(v38 + v24 + 32);
  }
  v26 = *(_BYTE **)(v38 + v24 + 24);
LABEL_75:
  v27 = *(_BYTE *)(v38 + v24 + 9);
  v25 = *(_BYTE *)(v38 + v24 + 8);
LABEL_53:
  v29 = 0;
LABEL_54:
  if ( v35 )
  {
    v31 = *v35;
    v30 = 0;
    goto LABEL_35;
  }
LABEL_20:
  IofCompleteRequest((PIRP)a2, 0);
  return v14;
}
