/*
 * XREFs of NvmeAdapterGetHostInformation
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     GetNvmeHostId
 *     GetNvmeHostNQN
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 */

__int64 __fastcall NvmeAdapterGetHostInformation(__int64 a1, __int64 a2)
{
  int v2; // ebx
  char *v4; // rsi
  int NvmeHostNQN; // ebp
  __int64 v6; // rax
  bool v7; // zf
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int *v10; // rax
  const EVENT_DESCRIPTOR *v11; // rdx
  unsigned __int64 v12; // rdx
  char v13; // r15
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // si
  char v17; // r11
  char v18; // r12
  char *v19; // r11
  unsigned int *v20; // r13
  __int64 v21; // rax
  unsigned __int64 v22; // r14
  char v23; // cl
  char v24; // r8
  _BYTE *v25; // rax
  unsigned int v26; // eax
  char v27; // al
  char v29; // [rsp+60h] [rbp-58h]
  char v30; // [rsp+61h] [rbp-57h]
  int v31; // [rsp+64h] [rbp-54h]
  unsigned int v32; // [rsp+68h] [rbp-50h]
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v2 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    v4 = *(char **)(a2 + 24);
    if ( v4 )
    {
      v6 = *(_QWORD *)(a2 + 184);
      if ( *(_DWORD *)(v6 + 8) >= 0x118u )
      {
        memset_0(v4, 0, *(unsigned int *)(v6 + 8));
        *(_DWORD *)v4 = 18350081;
        NvmeHostNQN = GetNvmeHostNQN(0, v4 + 8);
        if ( NvmeHostNQN >= 0 )
        {
          NvmeHostNQN = GetNvmeHostId(v4 + 264);
          if ( NvmeHostNQN >= 0 )
          {
            *(_QWORD *)(a2 + 56) = *((unsigned __int16 *)v4 + 1);
          }
        }
      }
      else
      {
        NvmeHostNQN = -1073741789;
      }
    }
    else
    {
      NvmeHostNQN = -1073741811;
    }
  }
  else
  {
    NvmeHostNQN = -1073741637;
  }
  v7 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = NvmeHostNQN;
  if ( v7 )
  {
    goto LABEL_77;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v9 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v9 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_77;
    }
    v11 = &EventNonReadWriteRequestComplete;
    goto LABEL_76;
  }
  if ( *(_BYTE *)v9 != 15 )
  {
    if ( *(_BYTE *)v9 != 27 )
    {
      goto LABEL_77;
    }
    if ( *(_BYTE *)(v9 + 1) == 7 && !*(_DWORD *)(v9 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v10 = *(int **)(a2 + 56);
        if ( v10 )
        {
          v2 = *v10;
        }
        McTemplateK0pqd_EtwWriteTransfer(v8, v9, &Guid, a2, v2, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_77;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_77;
    }
    v11 = &EventPnpRequestComplete;
LABEL_76:
    McTemplateK0pd_EtwWriteTransfer(v8, v11, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_77;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_77;
  }
  v12 = *(_QWORD *)(v9 + 8);
  v13 = 0;
  v14 = 0LL;
  v29 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( *(_BYTE *)(v12 + 2) != 40 )
  {
    v23 = *(_BYTE *)(v12 + 72);
    v14 = *(_BYTE **)(v12 + 32);
    v15 = *(_BYTE *)(v12 + 11);
    v13 = *(_BYTE *)(v12 + 4);
    if ( !*(_BYTE *)(v12 + 2) )
    {
      goto LABEL_53;
    }
    goto LABEL_77;
  }
  v19 = 0LL;
  v30 = 0;
  if ( *(_DWORD *)(v12 + 20) )
  {
    goto LABEL_77;
  }
  v8 = 0LL;
  v31 = 0;
  v32 = *(_DWORD *)(v12 + 56);
  if ( !v32 )
  {
    goto LABEL_50;
  }
  v20 = (unsigned int *)(v12 + 120);
  while ( 1 )
  {
    v21 = *v20;
    if ( (unsigned int)v21 >= 0x80 )
    {
      v22 = *(unsigned int *)(v12 + 16);
      if ( (unsigned int)v21 < (unsigned int)v22 )
      {
        break;
      }
    }
LABEL_44:
    v8 = (unsigned int)(v8 + 1);
    ++v20;
    v31 = v8;
    if ( (unsigned int)v8 >= v32 )
    {
      goto LABEL_50;
    }
  }
  if ( *(_DWORD *)(v21 + v12) != 64 )
  {
    v8 = (unsigned int)(*(_DWORD *)(v21 + v12) - 65);
    if ( *(_DWORD *)(v21 + v12) == 65 )
    {
      v8 = v21 + 56;
      if ( v21 + 56 <= v22 )
      {
        v30 = 1;
        if ( *(_BYTE *)(v21 + v12 + 10) )
        {
          v19 = (char *)(v21 + v12 + 24);
        }
        v13 = *(_BYTE *)(v21 + v12 + 8);
        v14 = *(_BYTE **)(v21 + v12 + 16);
        v15 = *(_BYTE *)(v21 + v12 + 9);
      }
    }
    else if ( *(_DWORD *)(v21 + v12) == 66 )
    {
      v8 = v21 + 40;
      if ( v21 + 40 <= v22 )
      {
        if ( *(_DWORD *)(v21 + v12 + 12) )
        {
          v19 = (char *)(v21 + v12 + 32);
        }
        v14 = *(_BYTE **)(v21 + v12 + 24);
        goto LABEL_49;
      }
    }
    goto LABEL_42;
  }
  v8 = v21 + 40;
  if ( v21 + 40 > v22 )
  {
LABEL_42:
    if ( v30 )
    {
      goto LABEL_50;
    }
    LODWORD(v8) = v31;
    goto LABEL_44;
  }
  if ( *(_BYTE *)(v21 + v12 + 10) )
  {
    v19 = (char *)(v21 + v12 + 24);
  }
  v14 = *(_BYTE **)(v21 + v12 + 16);
LABEL_49:
  v15 = *(_BYTE *)(v21 + v12 + 9);
  v13 = *(_BYTE *)(v21 + v12 + 8);
LABEL_50:
  if ( v19 )
  {
    v23 = *v19;
    v17 = 0;
LABEL_53:
    LOBYTE(v8) = v23 - 8;
    if ( (v8 & 0x5D) == 0 )
    {
      v24 = *(_BYTE *)(v12 + 3);
      if ( v24 == 1 || !v14 || !v15 )
      {
        goto LABEL_72;
      }
      LOBYTE(v12) = 0;
      v8 = (unsigned __int64)&v14[v15];
      v25 = v14 + 8;
      if ( (unsigned __int8)((*v14 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v25 <= v8 )
        {
          LOBYTE(v12) = 1;
          v17 = v14[2];
          v16 = v14[1] & 0xF;
          v18 = v14[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v25 <= v8 )
        {
          v16 = v14[2] & 0xF;
          v26 = v15;
          if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
          {
            v26 = (unsigned __int8)v14[7] + 8;
          }
          v8 = (unsigned __int64)(v14 + 13);
          v12 = (unsigned __int64)&v14[v26];
          if ( (unsigned __int64)(v14 + 13) > v12 )
          {
            v29 = 0;
          }
          else
          {
            v29 = v14[12];
          }
          if ( (unsigned __int64)(v14 + 14) <= v12 )
          {
            v18 = *(_BYTE *)v8;
          }
          LOBYTE(v12) = 1;
        }
        v17 = v29;
      }
      if ( (_BYTE)v12 )
      {
        LOBYTE(v2) = v17;
        v27 = v18;
      }
      else
      {
LABEL_72:
        v16 = 0;
        v27 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v8, v12, &Guid, a2, *(_DWORD *)(a2 + 48), v24, v13, v16, v2, v27, a2);
    }
  }
LABEL_77:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)NvmeHostNQN;
}
