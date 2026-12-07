/*
 * XREFs of RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl
 * Callers:
 *     RaUnitStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl(__int64 a1, __int64 a2)
{
  int *v2; // rsi
  int v3; // ebx
  __int64 v4; // rax
  int v7; // ecx
  size_t v8; // r14
  unsigned int v9; // esi
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int v14; // eax
  int *v15; // rax
  unsigned __int64 v16; // rdx
  char v17; // r15
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // bp
  char v21; // r11
  char v22; // r12
  char v23; // cl
  char v24; // r8
  char v25; // al
  const EVENT_DESCRIPTOR *v26; // rdx
  char *v27; // r11
  unsigned int *v28; // r13
  __int64 v29; // rax
  unsigned __int64 v30; // r14
  _BYTE *v31; // rax
  unsigned int v32; // eax
  int TcgProperties; // eax
  char v34; // al
  int v35; // [rsp+20h] [rbp-C8h]
  char v36; // [rsp+60h] [rbp-88h]
  char v37; // [rsp+61h] [rbp-87h]
  int v38; // [rsp+64h] [rbp-84h]
  unsigned int v39; // [rsp+68h] [rbp-80h]
  GUID Guid; // [rsp+70h] [rbp-78h] BYREF
  char v41[32]; // [rsp+80h] [rbp-68h] BYREF

  v2 = *(int **)(a2 + 24);
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  memset(v41, 0, sizeof(v41));
  v7 = v2[1];
  v8 = *(unsigned int *)(v4 + 8);
  if ( !v7 )
  {
    memset_0(v2, 0, v8);
    if ( (unsigned int)v8 < 8 )
    {
      v9 = -1073741789;
      goto LABEL_84;
    }
    if ( (unsigned int)v8 < 0xC )
    {
      *v2 = 16;
      v2[1] = 16;
      *(_QWORD *)(a2 + 56) = 8LL;
      goto LABEL_3;
    }
    if ( (*(_BYTE *)(a1 + 136) & 1) != 0 )
    {
      v14 = (unsigned int)v8 < 0x10 ? 12 : 16;
      *v2 = v14;
      v2[1] = v14;
    }
    else
    {
      if ( (unsigned int)v8 >= 0x10 )
      {
        if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 3u) == 1 )
        {
          v9 = -2147483631;
          goto LABEL_84;
        }
        TcgProperties = RaidGetTcgProperties(a1, v41);
        *v2 = 16;
        v2[1] = 16;
        if ( TcgProperties >= 0 && **(_DWORD **)(a1 + 3592) == 512 )
        {
          v2[3] = 2;
          v34 = 1;
        }
        else
        {
          v34 = 0;
        }
        *((_BYTE *)v2 + 8) = v34;
        _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
LABEL_15:
        *(_QWORD *)(a2 + 56) = (unsigned int)v2[1];
        goto LABEL_3;
      }
      *v2 = 12;
      v2[1] = 12;
    }
    *((_BYTE *)v2 + 8) = 0;
    goto LABEL_15;
  }
  if ( v7 == 1 )
  {
LABEL_3:
    v9 = 0;
    goto LABEL_4;
  }
  v9 = -1073741637;
LABEL_84:
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_4:
  v10 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v9;
  if ( v10 )
  {
    goto LABEL_8;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_8;
    }
    v35 = *(_DWORD *)(a2 + 48);
    v26 = &EventNonReadWriteRequestComplete;
    goto LABEL_32;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_8;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v15 = *(int **)(a2 + 56);
        if ( v15 )
        {
          v3 = *v15;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_8;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_8;
    }
    v26 = &EventPnpRequestComplete;
    v35 = *(_DWORD *)(a2 + 48);
LABEL_32:
    McTemplateK0pd_EtwWriteTransfer(v11, v26, &Guid, a2, v35);
    goto LABEL_8;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_8;
  }
  v16 = *(_QWORD *)(v12 + 8);
  v17 = 0;
  v18 = 0LL;
  v36 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) != 40 )
  {
    v23 = *(_BYTE *)(v16 + 72);
    v18 = *(_BYTE **)(v16 + 32);
    v19 = *(_BYTE *)(v16 + 11);
    v17 = *(_BYTE *)(v16 + 4);
    if ( !*(_BYTE *)(v16 + 2) )
    {
LABEL_26:
      LOBYTE(v11) = v23 - 8;
      if ( (v11 & 0x5D) == 0 )
      {
        v24 = *(_BYTE *)(v16 + 3);
        if ( v24 == 1 || !v18 || !v19 )
        {
          goto LABEL_28;
        }
        LOBYTE(v16) = 0;
        v11 = (unsigned __int64)&v18[v19];
        v31 = v18 + 8;
        if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v31 <= v11 )
          {
            LOBYTE(v16) = 1;
            v21 = v18[2];
            v20 = v18[1] & 0xF;
            v22 = v18[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v31 <= v11 )
          {
            v20 = v18[2] & 0xF;
            v32 = v19;
            if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
            {
              v32 = (unsigned __int8)v18[7] + 8;
            }
            v11 = (unsigned __int64)(v18 + 13);
            v16 = (unsigned __int64)&v18[v32];
            if ( (unsigned __int64)(v18 + 13) > v16 )
            {
              v36 = 0;
            }
            else
            {
              v36 = v18[12];
            }
            if ( (unsigned __int64)(v18 + 14) <= v16 )
            {
              v22 = *(_BYTE *)v11;
            }
            LOBYTE(v16) = 1;
          }
          v21 = v36;
        }
        if ( (_BYTE)v16 )
        {
          LOBYTE(v3) = v21;
          v25 = v22;
        }
        else
        {
LABEL_28:
          v20 = 0;
          v25 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v11, v16, &Guid, a2, *(_DWORD *)(a2 + 48), v24, v17, v20, v3, v25, a2);
      }
    }
    goto LABEL_8;
  }
  v27 = 0LL;
  v37 = 0;
  if ( *(_DWORD *)(v16 + 20) )
  {
    goto LABEL_8;
  }
  v11 = 0LL;
  v38 = 0;
  v39 = *(_DWORD *)(v16 + 56);
  if ( !v39 )
  {
    goto LABEL_43;
  }
  v28 = (unsigned int *)(v16 + 120);
  while ( 1 )
  {
    v29 = *v28;
    if ( (unsigned int)v29 >= 0x80 )
    {
      v30 = *(unsigned int *)(v16 + 16);
      if ( (unsigned int)v29 < (unsigned int)v30 )
      {
        break;
      }
    }
LABEL_66:
    v11 = (unsigned int)(v11 + 1);
    ++v28;
    v38 = v11;
    if ( (unsigned int)v11 >= v39 )
    {
      goto LABEL_43;
    }
  }
  if ( *(_DWORD *)(v29 + v16) == 64 )
  {
    v11 = v29 + 40;
    if ( v29 + 40 <= v30 )
    {
      if ( *(_BYTE *)(v29 + v16 + 10) )
      {
        v27 = (char *)(v29 + v16 + 24);
      }
      v18 = *(_BYTE **)(v29 + v16 + 16);
      goto LABEL_64;
    }
    goto LABEL_42;
  }
  v11 = (unsigned int)(*(_DWORD *)(v29 + v16) - 65);
  if ( *(_DWORD *)(v29 + v16) == 65 )
  {
    v11 = v29 + 56;
    if ( v29 + 56 <= v30 )
    {
      v37 = 1;
      if ( *(_BYTE *)(v29 + v16 + 10) )
      {
        v27 = (char *)(v29 + v16 + 24);
      }
      v17 = *(_BYTE *)(v29 + v16 + 8);
      v18 = *(_BYTE **)(v29 + v16 + 16);
      v19 = *(_BYTE *)(v29 + v16 + 9);
    }
    goto LABEL_42;
  }
  if ( *(_DWORD *)(v29 + v16) != 66 || (v11 = v29 + 40, v29 + 40 > v30) )
  {
LABEL_42:
    if ( v37 )
    {
      goto LABEL_43;
    }
    LODWORD(v11) = v38;
    goto LABEL_66;
  }
  if ( *(_DWORD *)(v29 + v16 + 12) )
  {
    v27 = (char *)(v29 + v16 + 32);
  }
  v18 = *(_BYTE **)(v29 + v16 + 24);
LABEL_64:
  v19 = *(_BYTE *)(v29 + v16 + 9);
  v17 = *(_BYTE *)(v29 + v16 + 8);
LABEL_43:
  if ( v27 )
  {
    v23 = *v27;
    v21 = 0;
    goto LABEL_26;
  }
LABEL_8:
  IofCompleteRequest((PIRP)a2, 0);
  return v9;
}
