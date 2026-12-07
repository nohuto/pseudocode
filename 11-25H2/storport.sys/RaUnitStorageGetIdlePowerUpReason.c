/*
 * XREFs of RaUnitStorageGetIdlePowerUpReason
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall RaUnitStorageGetIdlePowerUpReason(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // rax
  unsigned int v6; // ebp
  _DWORD *v7; // rcx
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  unsigned __int64 v13; // rdx
  char v14; // r14
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // si
  char v18; // r11
  char v19; // r15
  char *v20; // r11
  unsigned int v21; // r13d
  unsigned int *v22; // r12
  __int64 v23; // rax
  unsigned __int64 v24; // rbp
  char v25; // cl
  char v26; // r8
  _BYTE *v27; // rax
  unsigned int v28; // eax
  char v29; // al
  int v31; // [rsp+20h] [rbp-98h]
  char v32; // [rsp+60h] [rbp-58h]
  char v33; // [rsp+61h] [rbp-57h]
  unsigned int v34; // [rsp+64h] [rbp-54h]
  unsigned int v35; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v3 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( *(_DWORD *)(v5 + 8) >= 0xCu )
  {
    v7 = *(_DWORD **)(a2 + 24);
    if ( v7 )
    {
      *v7 = 1;
      v6 = 0;
      v7[1] = 12;
      v7[2] = *(_DWORD *)(a1 + 936);
      *(_QWORD *)(a2 + 56) = 12LL;
    }
    else
    {
      v6 = -1073741811;
    }
  }
  else
  {
    v6 = -1073741789;
  }
  v34 = v6;
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v8 )
  {
    goto LABEL_72;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_72;
    }
    v31 = *(_DWORD *)(a2 + 48);
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_71;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_72;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v11 = *(int **)(a2 + 56);
        if ( v11 )
        {
          v3 = *v11;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_72;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_72;
    }
    v12 = &EventPnpRequestComplete;
    v31 = *(_DWORD *)(a2 + 48);
LABEL_71:
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, v31);
    goto LABEL_72;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_72;
  }
  v13 = *(_QWORD *)(v10 + 8);
  v14 = 0;
  v15 = 0LL;
  v32 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v13 + 2) != 40 )
  {
    v25 = *(_BYTE *)(v13 + 72);
    v15 = *(_BYTE **)(v13 + 32);
    v16 = *(_BYTE *)(v13 + 11);
    v14 = *(_BYTE *)(v13 + 4);
    if ( !*(_BYTE *)(v13 + 2) )
    {
      goto LABEL_48;
    }
    goto LABEL_72;
  }
  v20 = 0LL;
  v33 = 0;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_72;
  }
  v21 = 0;
  v35 = *(_DWORD *)(v13 + 56);
  if ( !v35 )
  {
    goto LABEL_45;
  }
  v22 = (unsigned int *)(v13 + 120);
  while ( 1 )
  {
    v23 = *v22;
    if ( (unsigned int)v23 >= 0x80 )
    {
      v24 = *(unsigned int *)(v13 + 16);
      if ( (unsigned int)v23 < (unsigned int)v24 )
      {
        break;
      }
    }
LABEL_38:
    ++v21;
    ++v22;
    if ( v21 >= v35 )
    {
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v23 + v13) != 64 )
  {
    v9 = (unsigned int)(*(_DWORD *)(v23 + v13) - 65);
    if ( *(_DWORD *)(v23 + v13) == 65 )
    {
      v9 = v23 + 56;
      if ( v23 + 56 <= v24 )
      {
        v33 = 1;
        if ( *(_BYTE *)(v23 + v13 + 10) )
        {
          v20 = (char *)(v23 + v13 + 24);
        }
        v14 = *(_BYTE *)(v23 + v13 + 8);
        v15 = *(_BYTE **)(v23 + v13 + 16);
        v16 = *(_BYTE *)(v23 + v13 + 9);
      }
    }
    else if ( *(_DWORD *)(v23 + v13) == 66 )
    {
      v9 = v23 + 40;
      if ( v23 + 40 <= v24 )
      {
        if ( *(_DWORD *)(v23 + v13 + 12) )
        {
          v20 = (char *)(v23 + v13 + 32);
        }
        v15 = *(_BYTE **)(v23 + v13 + 24);
        goto LABEL_43;
      }
    }
    goto LABEL_37;
  }
  v9 = v23 + 40;
  if ( v23 + 40 > v24 )
  {
LABEL_37:
    if ( v33 )
    {
      goto LABEL_44;
    }
    goto LABEL_38;
  }
  if ( *(_BYTE *)(v23 + v13 + 10) )
  {
    v20 = (char *)(v23 + v13 + 24);
  }
  v15 = *(_BYTE **)(v23 + v13 + 16);
LABEL_43:
  v16 = *(_BYTE *)(v23 + v13 + 9);
  v14 = *(_BYTE *)(v23 + v13 + 8);
LABEL_44:
  v6 = v34;
LABEL_45:
  if ( v20 )
  {
    v25 = *v20;
    v18 = 0;
LABEL_48:
    LOBYTE(v9) = v25 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      v26 = *(_BYTE *)(v13 + 3);
      if ( v26 == 1 || !v15 || !v16 )
      {
        goto LABEL_67;
      }
      LOBYTE(v13) = 0;
      v9 = (unsigned __int64)&v15[v16];
      v27 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          LOBYTE(v13) = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          v17 = v15[2] & 0xF;
          v28 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v28 = (unsigned __int8)v15[7] + 8;
          }
          v9 = (unsigned __int64)(v15 + 13);
          v13 = (unsigned __int64)&v15[v28];
          if ( (unsigned __int64)(v15 + 13) > v13 )
          {
            v32 = 0;
          }
          else
          {
            v32 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) <= v13 )
          {
            v19 = *(_BYTE *)v9;
          }
          LOBYTE(v13) = 1;
        }
        v18 = v32;
      }
      if ( (_BYTE)v13 )
      {
        LOBYTE(v3) = v18;
        v29 = v19;
      }
      else
      {
LABEL_67:
        v17 = 0;
        v29 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, v13, &Guid, a2, *(_DWORD *)(a2 + 48), v26, v14, v17, v3, v29, a2);
    }
  }
LABEL_72:
  IofCompleteRequest((PIRP)a2, 0);
  return v6;
}
