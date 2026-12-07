/*
 * XREFs of NvmeNamespaceStorageQueryDeviceNumaPropertyIoctl
 * Callers:
 *     NvmeNamespaceStorageQueryPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 */

__int64 __fastcall NvmeNamespaceStorageQueryDeviceNumaPropertyIoctl(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rsi
  int v3; // ebx
  __int64 v4; // rax
  unsigned int v7; // r12d
  int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rax
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  unsigned __int64 v16; // rdx
  char v17; // r14
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // si
  char v21; // r11
  char v22; // r15
  char *v23; // r11
  unsigned int *v24; // r13
  __int64 v25; // rax
  unsigned __int64 v26; // rbp
  char v27; // cl
  char v28; // r8
  _BYTE *v29; // rax
  unsigned int v30; // eax
  char v31; // al
  int v33; // [rsp+20h] [rbp-98h]
  char v34; // [rsp+60h] [rbp-58h]
  char v35; // [rsp+61h] [rbp-57h]
  int v36; // [rsp+64h] [rbp-54h]
  unsigned int v37; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v2 = *(_DWORD **)(a2 + 24);
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v7 = 0;
  v8 = v2[1];
  v9 = *(_DWORD *)(v4 + 8);
  if ( v8 )
  {
    v10 = 0LL;
    if ( v8 != 1 )
    {
      v7 = -1073741637;
    }
  }
  else if ( v9 >= 8 )
  {
    if ( v9 >= 0xC )
    {
      memset_0(v2, 0, *(unsigned int *)(v4 + 8));
      *v2 = 12;
      v2[1] = 12;
      v2[2] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 1008LL);
      v10 = 12LL;
    }
    else
    {
      *v2 = 12;
      v10 = 8LL;
      v2[1] = 12;
    }
  }
  else
  {
    v7 = -1073741789;
    v10 = 0LL;
  }
  *(_QWORD *)(a2 + 56) = v10;
  v11 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v11 )
  {
    goto LABEL_75;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v13 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_75;
    }
    v33 = *(_DWORD *)(a2 + 48);
    v15 = &EventNonReadWriteRequestComplete;
    goto LABEL_74;
  }
  if ( *(_BYTE *)v13 != 15 )
  {
    if ( *(_BYTE *)v13 != 27 )
    {
      goto LABEL_75;
    }
    if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v14 = *(int **)(a2 + 56);
        if ( v14 )
        {
          v3 = *v14;
        }
        McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_75;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_75;
    }
    v15 = &EventPnpRequestComplete;
    v33 = *(_DWORD *)(a2 + 48);
LABEL_74:
    McTemplateK0pd_EtwWriteTransfer(v12, v15, &Guid, a2, v33);
    goto LABEL_75;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_75;
  }
  v16 = *(_QWORD *)(v13 + 8);
  v17 = 0;
  v18 = 0LL;
  v34 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) != 40 )
  {
    v27 = *(_BYTE *)(v16 + 72);
    v18 = *(_BYTE **)(v16 + 32);
    v19 = *(_BYTE *)(v16 + 11);
    v17 = *(_BYTE *)(v16 + 4);
    if ( !*(_BYTE *)(v16 + 2) )
    {
      goto LABEL_51;
    }
    goto LABEL_75;
  }
  v23 = 0LL;
  v35 = 0;
  if ( *(_DWORD *)(v16 + 20) )
  {
    goto LABEL_75;
  }
  v12 = 0LL;
  v36 = 0;
  v37 = *(_DWORD *)(v16 + 56);
  if ( !v37 )
  {
    goto LABEL_48;
  }
  v24 = (unsigned int *)(v16 + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 >= 0x80 )
    {
      v26 = *(unsigned int *)(v16 + 16);
      if ( (unsigned int)v25 < (unsigned int)v26 )
      {
        break;
      }
    }
LABEL_42:
    v12 = (unsigned int)(v12 + 1);
    ++v24;
    v36 = v12;
    if ( (unsigned int)v12 >= v37 )
    {
      goto LABEL_48;
    }
  }
  if ( *(_DWORD *)(v25 + v16) != 64 )
  {
    v12 = (unsigned int)(*(_DWORD *)(v25 + v16) - 65);
    if ( *(_DWORD *)(v25 + v16) == 65 )
    {
      v12 = v25 + 56;
      if ( v25 + 56 <= v26 )
      {
        v35 = 1;
        if ( *(_BYTE *)(v25 + v16 + 10) )
        {
          v23 = (char *)(v25 + v16 + 24);
        }
        v17 = *(_BYTE *)(v25 + v16 + 8);
        v18 = *(_BYTE **)(v25 + v16 + 16);
        v19 = *(_BYTE *)(v25 + v16 + 9);
      }
    }
    else if ( *(_DWORD *)(v25 + v16) == 66 )
    {
      v12 = v25 + 40;
      if ( v25 + 40 <= v26 )
      {
        if ( *(_DWORD *)(v25 + v16 + 12) )
        {
          v23 = (char *)(v25 + v16 + 32);
        }
        v18 = *(_BYTE **)(v25 + v16 + 24);
        goto LABEL_47;
      }
    }
    goto LABEL_40;
  }
  v12 = v25 + 40;
  if ( v25 + 40 > v26 )
  {
LABEL_40:
    if ( v35 )
    {
      goto LABEL_48;
    }
    LODWORD(v12) = v36;
    goto LABEL_42;
  }
  if ( *(_BYTE *)(v25 + v16 + 10) )
  {
    v23 = (char *)(v25 + v16 + 24);
  }
  v18 = *(_BYTE **)(v25 + v16 + 16);
LABEL_47:
  v19 = *(_BYTE *)(v25 + v16 + 9);
  v17 = *(_BYTE *)(v25 + v16 + 8);
LABEL_48:
  if ( v23 )
  {
    v27 = *v23;
    v21 = 0;
LABEL_51:
    LOBYTE(v12) = v27 - 8;
    if ( (v12 & 0x5D) == 0 )
    {
      v28 = *(_BYTE *)(v16 + 3);
      if ( v28 == 1 || !v18 || !v19 )
      {
        goto LABEL_70;
      }
      LOBYTE(v16) = 0;
      v12 = (unsigned __int64)&v18[v19];
      v29 = v18 + 8;
      if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v29 <= v12 )
        {
          LOBYTE(v16) = 1;
          v21 = v18[2];
          v20 = v18[1] & 0xF;
          v22 = v18[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v29 <= v12 )
        {
          v20 = v18[2] & 0xF;
          v30 = v19;
          if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
          {
            v30 = (unsigned __int8)v18[7] + 8;
          }
          v12 = (unsigned __int64)(v18 + 13);
          v16 = (unsigned __int64)&v18[v30];
          if ( (unsigned __int64)(v18 + 13) > v16 )
          {
            v34 = 0;
          }
          else
          {
            v34 = v18[12];
          }
          if ( (unsigned __int64)(v18 + 14) <= v16 )
          {
            v22 = *(_BYTE *)v12;
          }
          LOBYTE(v16) = 1;
        }
        v21 = v34;
      }
      if ( (_BYTE)v16 )
      {
        LOBYTE(v3) = v21;
        v31 = v22;
      }
      else
      {
LABEL_70:
        v20 = 0;
        v31 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v12, v16, &Guid, a2, *(_DWORD *)(a2 + 48), v28, v17, v20, v3, v31, a2);
    }
  }
LABEL_75:
  IofCompleteRequest((PIRP)a2, 0);
  return v7;
}
