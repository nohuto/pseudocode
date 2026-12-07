/*
 * XREFs of RaidAdapterHwFirmwareGetInfoIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     RaBuildHwFirmwareGetInfoBufferForMiniport
 *     RaidAdapterHwFirmwareGetInfoFromMiniport
 *     RaTranslateMiniportFirmwareInfoToHwFirmwareInfo
 */

__int64 __fastcall RaidAdapterHwFirmwareGetInfoIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  int v3; // ebx
  _DWORD *v5; // r13
  PVOID v7; // rsi
  int InfoFromMiniport; // r14d
  int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rax
  bool v12; // zf
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  int *v16; // rax
  unsigned __int64 v17; // rdx
  char v18; // r12
  _BYTE *v19; // r9
  unsigned __int8 v20; // r10
  char v21; // si
  char v22; // r11
  char v23; // r13
  char v24; // cl
  char v25; // r8
  char v26; // al
  const EVENT_DESCRIPTOR *v27; // rdx
  char *v28; // r11
  ULONG v29; // eax
  unsigned int v30; // r8d
  unsigned int *v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // r15
  _BYTE *v34; // rax
  unsigned int v35; // eax
  char v36; // [rsp+60h] [rbp-9h]
  char v37; // [rsp+61h] [rbp-8h]
  ULONG v38; // [rsp+64h] [rbp-5h] BYREF
  PVOID P; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v40; // [rsp+70h] [rbp+7h]
  GUID Guid; // [rsp+78h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v5 = *(_DWORD **)(a2 + 24);
  v7 = 0LL;
  P = 0LL;
  v38 = 0;
  if ( !*(_QWORD *)(a1 + 608) || !*(_QWORD *)(a1 + 616) )
  {
    InfoFromMiniport = -1073741823;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(v2 + 16) < 0x10u )
  {
    InfoFromMiniport = -1073741820;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(v2 + 8) < 0x38u )
  {
    InfoFromMiniport = -1073741789;
    goto LABEL_18;
  }
  RaBuildHwFirmwareGetInfoBufferForMiniport(*(_QWORD **)(a1 + 8), a2, &P, &v38);
  v7 = P;
  if ( !P )
  {
    InfoFromMiniport = -1073741801;
    goto LABEL_18;
  }
  InfoFromMiniport = RaidAdapterHwFirmwareGetInfoFromMiniport(a1, (_IRP *)a2, (unsigned int *)P, v38);
  if ( InfoFromMiniport < 0 )
  {
LABEL_18:
    v11 = 0LL;
    goto LABEL_10;
  }
  memset_0(v5, 0, *(unsigned int *)(v2 + 8));
  v9 = RaTranslateMiniportFirmwareInfoToHwFirmwareInfo(a2, (__int64)v7);
  v10 = *(_DWORD *)(v2 + 8);
  InfoFromMiniport = v9;
  if ( v10 >= v5[1] )
  {
    v10 = v5[1];
  }
  v11 = v10;
LABEL_10:
  *(_QWORD *)(a2 + 56) = v11;
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'rSaR');
  }
  v12 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = InfoFromMiniport;
  if ( v12 )
  {
    goto LABEL_16;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v14 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v14 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_16;
    }
    v27 = &EventNonReadWriteRequestComplete;
    goto LABEL_34;
  }
  if ( *(_BYTE *)v14 != 15 )
  {
    if ( *(_BYTE *)v14 != 27 )
    {
      goto LABEL_16;
    }
    if ( *(_BYTE *)(v14 + 1) == 7 && !*(_DWORD *)(v14 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v16 = *(int **)(a2 + 56);
        if ( v16 )
        {
          v3 = *v16;
        }
        McTemplateK0pqd_EtwWriteTransfer(v13, v14, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_16;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_16;
    }
    v27 = &EventPnpRequestComplete;
LABEL_34:
    McTemplateK0pd_EtwWriteTransfer(v13, v27, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_16;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_16;
  }
  v17 = *(_QWORD *)(v14 + 8);
  v18 = 0;
  v19 = 0LL;
  v36 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( *(_BYTE *)(v17 + 2) != 40 )
  {
    v24 = *(_BYTE *)(v17 + 72);
    v19 = *(_BYTE **)(v17 + 32);
    v20 = *(_BYTE *)(v17 + 11);
    v18 = *(_BYTE *)(v17 + 4);
    if ( !*(_BYTE *)(v17 + 2) )
    {
LABEL_28:
      LOBYTE(v13) = v24 - 8;
      if ( (v13 & 0x5D) == 0 )
      {
        v25 = *(_BYTE *)(v17 + 3);
        if ( v25 == 1 || !v19 || !v20 )
        {
          goto LABEL_30;
        }
        LOBYTE(v17) = 0;
        v13 = (unsigned __int64)&v19[v20];
        v34 = v19 + 8;
        if ( (unsigned __int8)((*v19 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v34 <= v13 )
          {
            LOBYTE(v17) = 1;
            v22 = v19[2];
            v21 = v19[1] & 0xF;
            v23 = v19[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v34 <= v13 )
          {
            v21 = v19[2] & 0xF;
            v35 = v20;
            if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
            {
              v35 = (unsigned __int8)v19[7] + 8;
            }
            v13 = (unsigned __int64)(v19 + 13);
            v17 = (unsigned __int64)&v19[v35];
            if ( (unsigned __int64)(v19 + 13) > v17 )
            {
              v36 = 0;
            }
            else
            {
              v36 = v19[12];
            }
            if ( (unsigned __int64)(v19 + 14) <= v17 )
            {
              v23 = *(_BYTE *)v13;
            }
            LOBYTE(v17) = 1;
          }
          v22 = v36;
        }
        if ( (_BYTE)v17 )
        {
          LOBYTE(v3) = v22;
          v26 = v23;
        }
        else
        {
LABEL_30:
          v21 = 0;
          v26 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v13, v17, &Guid, a2, *(_DWORD *)(a2 + 48), v25, v18, v21, v3, v26, a2);
      }
    }
    goto LABEL_16;
  }
  v28 = 0LL;
  v37 = 0;
  if ( *(_DWORD *)(v17 + 20) )
  {
    goto LABEL_16;
  }
  v29 = *(_DWORD *)(v17 + 56);
  v13 = 0LL;
  LODWORD(P) = 0;
  v38 = v29;
  if ( !v29 )
  {
    goto LABEL_45;
  }
  v30 = v38;
  v31 = (unsigned int *)(v17 + 120);
  v40 = v17 + 120;
  while ( 1 )
  {
    v32 = *v31;
    if ( (unsigned int)v32 >= 0x80 )
    {
      v33 = *(unsigned int *)(v17 + 16);
      if ( (unsigned int)v32 < (unsigned int)v33 )
      {
        break;
      }
    }
LABEL_68:
    v13 = (unsigned int)(v13 + 1);
    v31 = (unsigned int *)(v40 + 4);
    LODWORD(P) = v13;
    v40 += 4LL;
    if ( (unsigned int)v13 >= v30 )
    {
      goto LABEL_45;
    }
  }
  if ( *(_DWORD *)(v32 + v17) == 64 )
  {
    v13 = v32 + 40;
    if ( v32 + 40 <= v33 )
    {
      if ( *(_BYTE *)(v32 + v17 + 10) )
      {
        v28 = (char *)(v32 + v17 + 24);
      }
      v19 = *(_BYTE **)(v32 + v17 + 16);
      goto LABEL_66;
    }
    goto LABEL_44;
  }
  v13 = (unsigned int)(*(_DWORD *)(v32 + v17) - 65);
  if ( *(_DWORD *)(v32 + v17) == 65 )
  {
    v13 = v32 + 56;
    if ( v32 + 56 <= v33 )
    {
      v37 = 1;
      if ( *(_BYTE *)(v32 + v17 + 10) )
      {
        v28 = (char *)(v32 + v17 + 24);
      }
      v18 = *(_BYTE *)(v32 + v17 + 8);
      v19 = *(_BYTE **)(v32 + v17 + 16);
      v20 = *(_BYTE *)(v32 + v17 + 9);
    }
    goto LABEL_44;
  }
  if ( *(_DWORD *)(v32 + v17) != 66 || (v13 = v32 + 40, v32 + 40 > v33) )
  {
LABEL_44:
    if ( v37 )
    {
      goto LABEL_45;
    }
    LODWORD(v13) = (_DWORD)P;
    v30 = v38;
    goto LABEL_68;
  }
  if ( *(_DWORD *)(v32 + v17 + 12) )
  {
    v28 = (char *)(v32 + v17 + 32);
  }
  v19 = *(_BYTE **)(v32 + v17 + 24);
LABEL_66:
  v20 = *(_BYTE *)(v32 + v17 + 9);
  v18 = *(_BYTE *)(v32 + v17 + 8);
LABEL_45:
  if ( v28 )
  {
    v24 = *v28;
    v22 = 0;
    goto LABEL_28;
  }
LABEL_16:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)InfoFromMiniport;
}
