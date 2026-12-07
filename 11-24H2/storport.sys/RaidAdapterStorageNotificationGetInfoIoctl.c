/*
 * XREFs of RaidAdapterStorageNotificationGetInfoIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorGetStorageNotificationInfo
 */

__int64 __fastcall RaidAdapterStorageNotificationGetInfoIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  unsigned int StorageNotificationInfo; // esi
  __int64 v6; // rax
  _QWORD *v7; // r8
  __int64 v8; // rax
  __int64 result; // rax
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int *v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r15
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // bp
  char v20; // r11
  char v21; // r13
  char *v22; // r11
  unsigned int *v23; // r12
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  int v31; // [rsp+20h] [rbp-A8h]
  char v32; // [rsp+60h] [rbp-68h]
  char v33; // [rsp+61h] [rbp-67h]
  int v34; // [rsp+64h] [rbp-64h]
  unsigned int v35; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  Guid = 0LL;
  if ( *(_DWORD *)(v2 + 16) < 0x28u )
  {
LABEL_12:
    StorageNotificationInfo = -1073741811;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(v2 + 8) >= 0x1028u )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 && *(_WORD *)v6 == 1 && *(_WORD *)(v6 + 2) == 40 )
    {
      v7 = (_QWORD *)(v6 + 8);
      v8 = *(_QWORD *)(v6 + 8) - *(_QWORD *)&Guid.Data1;
      if ( !v8 )
      {
        v8 = v7[1] - *(_QWORD *)Guid.Data4;
      }
      if ( v8 )
      {
        StorageNotificationInfo = StorGetStorageNotificationInfo(*(_QWORD *)(a1 + 8), (_IRP *)a2, v7);
        result = 259LL;
        if ( StorageNotificationInfo == 259 )
        {
          return result;
        }
        goto LABEL_13;
      }
    }
    goto LABEL_12;
  }
  StorageNotificationInfo = -1073741789;
LABEL_13:
  v10 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = StorageNotificationInfo;
  if ( v10 )
  {
    goto LABEL_79;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_79;
    }
    v31 = *(_DWORD *)(a2 + 48);
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_78;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_79;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v13 = *(int **)(a2 + 56);
        if ( v13 )
        {
          v3 = *v13;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_79;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_79;
    }
    v14 = &EventPnpRequestComplete;
    v31 = *(_DWORD *)(a2 + 48);
LABEL_78:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, v31);
    goto LABEL_79;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_79;
  }
  v15 = *(_QWORD *)(v12 + 8);
  v16 = 0;
  v17 = 0LL;
  v32 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(v15 + 2) != 40 )
  {
    v26 = *(_BYTE *)(v15 + 72);
    v17 = *(_BYTE **)(v15 + 32);
    v18 = *(_BYTE *)(v15 + 11);
    v16 = *(_BYTE *)(v15 + 4);
    if ( !*(_BYTE *)(v15 + 2) )
    {
      goto LABEL_55;
    }
    goto LABEL_79;
  }
  v22 = 0LL;
  v33 = 0;
  if ( *(_DWORD *)(v15 + 20) )
  {
    goto LABEL_79;
  }
  v11 = 0LL;
  v34 = 0;
  v35 = *(_DWORD *)(v15 + 56);
  if ( !v35 )
  {
    goto LABEL_52;
  }
  v23 = (unsigned int *)(v15 + 120);
  while ( 1 )
  {
    v24 = *v23;
    if ( (unsigned int)v24 >= 0x80 )
    {
      v25 = *(unsigned int *)(v15 + 16);
      if ( (unsigned int)v24 < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_46:
    v11 = (unsigned int)(v11 + 1);
    ++v23;
    v34 = v11;
    if ( (unsigned int)v11 >= v35 )
    {
      goto LABEL_52;
    }
  }
  if ( *(_DWORD *)(v24 + v15) != 64 )
  {
    v11 = (unsigned int)(*(_DWORD *)(v24 + v15) - 65);
    if ( *(_DWORD *)(v24 + v15) == 65 )
    {
      v11 = v24 + 56;
      if ( v24 + 56 <= v25 )
      {
        v33 = 1;
        if ( *(_BYTE *)(v24 + v15 + 10) )
        {
          v22 = (char *)(v24 + v15 + 24);
        }
        v16 = *(_BYTE *)(v24 + v15 + 8);
        v17 = *(_BYTE **)(v24 + v15 + 16);
        v18 = *(_BYTE *)(v24 + v15 + 9);
      }
    }
    else if ( *(_DWORD *)(v24 + v15) == 66 )
    {
      v11 = v24 + 40;
      if ( v24 + 40 <= v25 )
      {
        if ( *(_DWORD *)(v24 + v15 + 12) )
        {
          v22 = (char *)(v24 + v15 + 32);
        }
        v17 = *(_BYTE **)(v24 + v15 + 24);
        goto LABEL_51;
      }
    }
    goto LABEL_44;
  }
  v11 = v24 + 40;
  if ( v24 + 40 > v25 )
  {
LABEL_44:
    if ( v33 )
    {
      goto LABEL_52;
    }
    LODWORD(v11) = v34;
    goto LABEL_46;
  }
  if ( *(_BYTE *)(v24 + v15 + 10) )
  {
    v22 = (char *)(v24 + v15 + 24);
  }
  v17 = *(_BYTE **)(v24 + v15 + 16);
LABEL_51:
  v18 = *(_BYTE *)(v24 + v15 + 9);
  v16 = *(_BYTE *)(v24 + v15 + 8);
LABEL_52:
  if ( v22 )
  {
    v26 = *v22;
    v20 = 0;
LABEL_55:
    LOBYTE(v11) = v26 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v27 = *(_BYTE *)(v15 + 3);
      if ( v27 == 1 || !v17 || !v18 )
      {
        goto LABEL_74;
      }
      LOBYTE(v15) = 0;
      v11 = (unsigned __int64)&v17[v18];
      v28 = v17 + 8;
      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v28 <= v11 )
        {
          LOBYTE(v15) = 1;
          v20 = v17[2];
          v19 = v17[1] & 0xF;
          v21 = v17[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v28 <= v11 )
        {
          v19 = v17[2] & 0xF;
          v29 = v18;
          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
          {
            v29 = (unsigned __int8)v17[7] + 8;
          }
          v11 = (unsigned __int64)(v17 + 13);
          v15 = (unsigned __int64)&v17[v29];
          if ( (unsigned __int64)(v17 + 13) > v15 )
          {
            v32 = 0;
          }
          else
          {
            v32 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) <= v15 )
          {
            v21 = *(_BYTE *)v11;
          }
          LOBYTE(v15) = 1;
        }
        v20 = v32;
      }
      if ( (_BYTE)v15 )
      {
        LOBYTE(v3) = v20;
        v30 = v21;
      }
      else
      {
LABEL_74:
        v19 = 0;
        v30 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v11, v15, &Guid, a2, *(_DWORD *)(a2 + 48), v27, v16, v19, v3, v30, a2);
    }
  }
LABEL_79:
  IofCompleteRequest((PIRP)a2, 0);
  return StorageNotificationInfo;
}
