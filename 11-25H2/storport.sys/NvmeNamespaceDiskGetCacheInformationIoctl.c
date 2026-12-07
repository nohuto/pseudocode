/*
 * XREFs of NvmeNamespaceDiskGetCacheInformationIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeControllerGetCurrentWriteCacheState
 */

__int64 __fastcall NvmeNamespaceDiskGetCacheInformationIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rbp
  int v6; // r14d
  __int64 v7; // r15
  __int64 v8; // rsi
  bool v9; // cl
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int *v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r15
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // si
  char v20; // r11
  char v21; // r12
  char *v22; // r11
  unsigned int *v23; // r13
  __int64 v24; // rax
  unsigned __int64 v25; // rbp
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  char v32; // [rsp+60h] [rbp-68h]
  char v33; // [rsp+61h] [rbp-67h]
  int v34; // [rsp+64h] [rbp-64h]
  unsigned int v35; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  v6 = 0;
  v7 = *(_QWORD *)(v4 + 592);
  if ( *(_DWORD *)(v2 + 8) >= 0x18u )
  {
    if ( v7 )
    {
      v8 = *(_QWORD *)(a2 + 24);
      if ( v8 )
      {
        memset_0(*(void **)(a2 + 24), 0, *(unsigned int *)(v2 + 8));
        *(_BYTE *)(v8 + 2) = 0;
        if ( (*(_BYTE *)(v7 + 525) & 1) != 0 )
        {
          v6 = NvmeControllerGetCurrentWriteCacheState((_SLIST_HEADER *)v4, 0);
          if ( v6 >= 0 )
          {
            v9 = (*(_DWORD *)(v4 + 136) & 0x80000LL) != 0;
            *(_QWORD *)(v8 + 4) = 0LL;
            *(_BYTE *)(v8 + 2) = v9;
            *(_BYTE *)(v8 + 1) = 1;
            *(_QWORD *)(a2 + 56) = 24LL;
          }
        }
        goto LABEL_11;
      }
      v6 = -1073741811;
    }
    else
    {
      v6 = -1073741637;
    }
  }
  else
  {
    v6 = -1073741789;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
LABEL_11:
  v10 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v10 )
  {
    goto LABEL_77;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_77;
    }
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_76;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_77;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v13 = *(int **)(a2 + 56);
        if ( v13 )
        {
          v3 = *v13;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_77;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_77;
    }
    v14 = &EventPnpRequestComplete;
LABEL_76:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_77;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_77;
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
      goto LABEL_53;
    }
    goto LABEL_77;
  }
  v22 = 0LL;
  v33 = 0;
  if ( *(_DWORD *)(v15 + 20) )
  {
    goto LABEL_77;
  }
  v11 = 0LL;
  v34 = 0;
  v35 = *(_DWORD *)(v15 + 56);
  if ( !v35 )
  {
    goto LABEL_50;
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
LABEL_44:
    v11 = (unsigned int)(v11 + 1);
    ++v23;
    v34 = v11;
    if ( (unsigned int)v11 >= v35 )
    {
      goto LABEL_50;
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
        goto LABEL_49;
      }
    }
    goto LABEL_42;
  }
  v11 = v24 + 40;
  if ( v24 + 40 > v25 )
  {
LABEL_42:
    if ( v33 )
    {
      goto LABEL_50;
    }
    LODWORD(v11) = v34;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(v24 + v15 + 10) )
  {
    v22 = (char *)(v24 + v15 + 24);
  }
  v17 = *(_BYTE **)(v24 + v15 + 16);
LABEL_49:
  v18 = *(_BYTE *)(v24 + v15 + 9);
  v16 = *(_BYTE *)(v24 + v15 + 8);
LABEL_50:
  if ( v22 )
  {
    v26 = *v22;
    v20 = 0;
LABEL_53:
    LOBYTE(v11) = v26 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v27 = *(_BYTE *)(v15 + 3);
      if ( v27 == 1 || !v17 || !v18 )
      {
        goto LABEL_72;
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
LABEL_72:
        v19 = 0;
        v30 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v11, v15, &Guid, a2, *(_DWORD *)(a2 + 48), v27, v16, v19, v3, v30, a2);
    }
  }
LABEL_77:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}
