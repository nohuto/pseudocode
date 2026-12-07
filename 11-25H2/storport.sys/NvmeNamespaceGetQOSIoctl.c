/*
 * XREFs of NvmeNamespaceGetQOSIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall NvmeNamespaceGetQOSIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  int v3; // ebx
  __int64 v6; // rdx
  unsigned int v7; // r12d
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v12; // zf
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  int *v15; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  unsigned __int64 v17; // rdx
  char v18; // r14
  _BYTE *v19; // r9
  unsigned __int8 v20; // r10
  char v21; // si
  char v22; // r11
  char v23; // r15
  char *v24; // r11
  unsigned int v25; // r13d
  unsigned int *v26; // r12
  __int64 v27; // rax
  unsigned __int64 v28; // rbp
  char v29; // cl
  char v30; // r8
  _BYTE *v31; // rax
  unsigned int v32; // eax
  char v33; // al
  int v35; // [rsp+20h] [rbp-98h]
  char v36; // [rsp+60h] [rbp-58h]
  char v37; // [rsp+61h] [rbp-57h]
  unsigned int v38; // [rsp+64h] [rbp-54h]
  unsigned int v39; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  if ( (*(_BYTE *)(v2 + 136) & 2) != 0 )
  {
    v7 = -1073741637;
  }
  else if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) >= 0x24u )
  {
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)(v6 + 32) = 0;
    *(_DWORD *)v6 = 36;
    *(_DWORD *)(v6 + 4) = 36;
    *(_BYTE *)(v6 + 8) = *(_BYTE *)(a1 + 648) & 1;
    *(_DWORD *)(v6 + 32) = *(_DWORD *)(a1 + 660);
    *(_DWORD *)(v6 + 12) = *(unsigned __int8 *)(a1 + 668);
    *(_DWORD *)(v6 + 20) = 1000 * *(unsigned __int16 *)(a1 + 652);
    *(_DWORD *)(v6 + 32) = *(_DWORD *)(v2 + 1444);
    *(_DWORD *)(v6 + 24) = 1000 * *(_DWORD *)(v2 + 1448);
    *(_DWORD *)(v6 + 28) = 500 * *(_DWORD *)(v2 + 1440);
    v8 = -1;
    v9 = *(_DWORD *)(a1 + 656);
    if ( v9 == -1 )
    {
      v10 = -1;
    }
    else
    {
      v10 = 500 * v9;
    }
    *(_DWORD *)(v6 + 28) = v10;
    v11 = *(_DWORD *)(a1 + 664);
    if ( v11 != -1 )
    {
      v8 = 500 * v11;
    }
    *(_DWORD *)(v6 + 16) = v8;
    v7 = 0;
    *(_DWORD *)(v6 + 24) = 1000 * *(unsigned __int16 *)(a1 + 654);
    *(_QWORD *)(a2 + 56) = 36LL;
  }
  else
  {
    v7 = -1073741789;
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  v38 = v7;
  v12 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v12 )
  {
    goto LABEL_77;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v14 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v14 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_77;
    }
    v35 = *(_DWORD *)(a2 + 48);
    v16 = &EventNonReadWriteRequestComplete;
    goto LABEL_76;
  }
  if ( *(_BYTE *)v14 != 15 )
  {
    if ( *(_BYTE *)v14 != 27 )
    {
      goto LABEL_77;
    }
    if ( *(_BYTE *)(v14 + 1) == 7 && !*(_DWORD *)(v14 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v15 = *(int **)(a2 + 56);
        if ( v15 )
        {
          v3 = *v15;
        }
        McTemplateK0pqd_EtwWriteTransfer(v13, v14, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_77;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_77;
    }
    v16 = &EventPnpRequestComplete;
    v35 = *(_DWORD *)(a2 + 48);
LABEL_76:
    McTemplateK0pd_EtwWriteTransfer(v13, v16, &Guid, a2, v35);
    goto LABEL_77;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_77;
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
    v29 = *(_BYTE *)(v17 + 72);
    v19 = *(_BYTE **)(v17 + 32);
    v20 = *(_BYTE *)(v17 + 11);
    v18 = *(_BYTE *)(v17 + 4);
    if ( !*(_BYTE *)(v17 + 2) )
    {
      goto LABEL_53;
    }
    goto LABEL_77;
  }
  v24 = 0LL;
  v37 = 0;
  if ( *(_DWORD *)(v17 + 20) )
  {
    goto LABEL_77;
  }
  v25 = 0;
  v39 = *(_DWORD *)(v17 + 56);
  if ( !v39 )
  {
    goto LABEL_50;
  }
  v26 = (unsigned int *)(v17 + 120);
  while ( 1 )
  {
    v27 = *v26;
    if ( (unsigned int)v27 >= 0x80 )
    {
      v28 = *(unsigned int *)(v17 + 16);
      if ( (unsigned int)v27 < (unsigned int)v28 )
      {
        break;
      }
    }
LABEL_43:
    ++v25;
    ++v26;
    if ( v25 >= v39 )
    {
      goto LABEL_49;
    }
  }
  if ( *(_DWORD *)(v27 + v17) != 64 )
  {
    v13 = (unsigned int)(*(_DWORD *)(v27 + v17) - 65);
    if ( *(_DWORD *)(v27 + v17) == 65 )
    {
      v13 = v27 + 56;
      if ( v27 + 56 <= v28 )
      {
        v37 = 1;
        if ( *(_BYTE *)(v27 + v17 + 10) )
        {
          v24 = (char *)(v27 + v17 + 24);
        }
        v18 = *(_BYTE *)(v27 + v17 + 8);
        v19 = *(_BYTE **)(v27 + v17 + 16);
        v20 = *(_BYTE *)(v27 + v17 + 9);
      }
    }
    else if ( *(_DWORD *)(v27 + v17) == 66 )
    {
      v13 = v27 + 40;
      if ( v27 + 40 <= v28 )
      {
        if ( *(_DWORD *)(v27 + v17 + 12) )
        {
          v24 = (char *)(v27 + v17 + 32);
        }
        v19 = *(_BYTE **)(v27 + v17 + 24);
        goto LABEL_48;
      }
    }
    goto LABEL_42;
  }
  v13 = v27 + 40;
  if ( v27 + 40 > v28 )
  {
LABEL_42:
    if ( v37 )
    {
      goto LABEL_49;
    }
    goto LABEL_43;
  }
  if ( *(_BYTE *)(v27 + v17 + 10) )
  {
    v24 = (char *)(v27 + v17 + 24);
  }
  v19 = *(_BYTE **)(v27 + v17 + 16);
LABEL_48:
  v20 = *(_BYTE *)(v27 + v17 + 9);
  v18 = *(_BYTE *)(v27 + v17 + 8);
LABEL_49:
  v7 = v38;
LABEL_50:
  if ( v24 )
  {
    v29 = *v24;
    v22 = 0;
LABEL_53:
    LOBYTE(v13) = v29 - 8;
    if ( (v13 & 0x5D) == 0 )
    {
      v30 = *(_BYTE *)(v17 + 3);
      if ( v30 == 1 || !v19 || !v20 )
      {
        goto LABEL_72;
      }
      LOBYTE(v17) = 0;
      v13 = (unsigned __int64)&v19[v20];
      v31 = v19 + 8;
      if ( (unsigned __int8)((*v19 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v31 <= v13 )
        {
          LOBYTE(v17) = 1;
          v22 = v19[2];
          v21 = v19[1] & 0xF;
          v23 = v19[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v31 <= v13 )
        {
          v21 = v19[2] & 0xF;
          v32 = v20;
          if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
          {
            v32 = (unsigned __int8)v19[7] + 8;
          }
          v13 = (unsigned __int64)(v19 + 13);
          v17 = (unsigned __int64)&v19[v32];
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
        v33 = v23;
      }
      else
      {
LABEL_72:
        v21 = 0;
        v33 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v13, v17, &Guid, a2, *(_DWORD *)(a2 + 48), v30, v18, v21, v3, v33, a2);
    }
  }
LABEL_77:
  IofCompleteRequest((PIRP)a2, 0);
  return v7;
}
