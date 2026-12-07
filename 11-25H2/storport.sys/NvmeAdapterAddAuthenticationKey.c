/*
 * XREFs of NvmeAdapterAddAuthenticationKey
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     AddNvmeAuthKey
 *     GetNvmeHostNQN
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     PopulateNvmeAuthenticationKeyInfo
 */

__int64 __fastcall NvmeAdapterAddAuthenticationKey(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // edi
  __int64 v5; // rbx
  int NvmeHostNQN; // esi
  void *v7; // rbx
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 v13; // rdx
  char v14; // r15
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // bl
  char v18; // r11
  char v19; // r12
  char *v20; // r11
  unsigned int *v21; // r13
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  unsigned __int64 v28; // r8
  char v29; // al
  void *Src; // [rsp+20h] [rbp-98h]
  __int64 v32; // [rsp+28h] [rbp-90h]
  char v33; // [rsp+60h] [rbp-58h]
  char v34; // [rsp+61h] [rbp-57h]
  int v35; // [rsp+64h] [rbp-54h]
  __int64 v36; // [rsp+68h] [rbp-50h] BYREF
  GUID Guid; // [rsp+70h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v36 = 0LL;
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    v5 = *(_QWORD *)(a2 + 24);
    if ( v5
      && *(_DWORD *)(v2 + 16) >= 0x210u
      && *(_WORD *)v5 == 1
      && *(_WORD *)(v5 + 2) >= 0x210u
      && ((*(_DWORD *)(v5 + 4) & 1) == 0 || *(_BYTE *)(v5 + 16))
      && (unsigned __int16)(*(_WORD *)(v5 + 10) - 1) <= 0xFFu
      && *(_WORD *)(v5 + 8) <= 3u )
    {
      if ( *(_DWORD *)(v2 + 8) >= 0x210u )
      {
        if ( (*(_DWORD *)(v5 + 4) & 1) != 0 || (NvmeHostNQN = GetNvmeHostNQN(0, (char *)(v5 + 16)), NvmeHostNQN >= 0) )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(&NvmeAuthKeyTableLock, 1u);
          NvmeHostNQN = AddNvmeAuthKey(
                          *(_BYTE *)(v5 + 4) & 1,
                          (_OWORD *)(v5 + 16),
                          *(_WORD *)(v5 + 8),
                          *(_WORD *)(v5 + 10),
                          (void *)(v5 + 272),
                          (unsigned int **)&v36);
          if ( NvmeHostNQN >= 0 )
          {
            v7 = *(void **)(a2 + 24);
            memset_0(v7, 0, *(unsigned int *)(v2 + 8));
            PopulateNvmeAuthenticationKeyInfo(v36, (__int64)v7);
            *(_QWORD *)(a2 + 56) = 528LL;
          }
          ExReleaseResourceLite(&NvmeAuthKeyTableLock);
          KeLeaveCriticalRegion();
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
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = NvmeHostNQN;
  if ( v8 )
  {
    goto LABEL_86;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_86;
    }
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_85;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_86;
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
        LODWORD(v32) = *(_DWORD *)(a2 + 48);
        LODWORD(Src) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, a2, Src, v32);
      }
      goto LABEL_86;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_86;
    }
    v12 = &EventPnpRequestComplete;
LABEL_85:
    LODWORD(Src) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, Src);
    goto LABEL_86;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_86;
  }
  v13 = *(_QWORD *)(v10 + 8);
  v14 = 0;
  v15 = 0LL;
  v33 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v13 + 2) != 40 )
  {
    v24 = *(_BYTE *)(v13 + 72);
    v15 = *(_BYTE **)(v13 + 32);
    v16 = *(_BYTE *)(v13 + 11);
    v14 = *(_BYTE *)(v13 + 4);
    if ( !*(_BYTE *)(v13 + 2) )
    {
      goto LABEL_62;
    }
    goto LABEL_86;
  }
  v20 = 0LL;
  v34 = 0;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_86;
  }
  v9 = 0LL;
  v35 = 0;
  LODWORD(v36) = *(_DWORD *)(v13 + 56);
  if ( !(_DWORD)v36 )
  {
    goto LABEL_59;
  }
  v21 = (unsigned int *)(v13 + 120);
  while ( 1 )
  {
    v22 = *v21;
    if ( (unsigned int)v22 >= 0x80 )
    {
      v23 = *(unsigned int *)(v13 + 16);
      if ( (unsigned int)v22 < (unsigned int)v23 )
      {
        break;
      }
    }
LABEL_53:
    v9 = (unsigned int)(v9 + 1);
    ++v21;
    v35 = v9;
    if ( (unsigned int)v9 >= (unsigned int)v36 )
    {
      goto LABEL_59;
    }
  }
  if ( *(_DWORD *)(v22 + v13) != 64 )
  {
    v9 = (unsigned int)(*(_DWORD *)(v22 + v13) - 65);
    if ( *(_DWORD *)(v22 + v13) == 65 )
    {
      v9 = v22 + 56;
      if ( v22 + 56 <= v23 )
      {
        v34 = 1;
        if ( *(_BYTE *)(v22 + v13 + 10) )
        {
          v20 = (char *)(v22 + v13 + 24);
        }
        v14 = *(_BYTE *)(v22 + v13 + 8);
        v15 = *(_BYTE **)(v22 + v13 + 16);
        v16 = *(_BYTE *)(v22 + v13 + 9);
      }
    }
    else if ( *(_DWORD *)(v22 + v13) == 66 )
    {
      v9 = v22 + 40;
      if ( v22 + 40 <= v23 )
      {
        if ( *(_DWORD *)(v22 + v13 + 12) )
        {
          v20 = (char *)(v22 + v13 + 32);
        }
        v15 = *(_BYTE **)(v22 + v13 + 24);
        goto LABEL_58;
      }
    }
    goto LABEL_51;
  }
  v9 = v22 + 40;
  if ( v22 + 40 > v23 )
  {
LABEL_51:
    if ( v34 )
    {
      goto LABEL_59;
    }
    LODWORD(v9) = v35;
    goto LABEL_53;
  }
  if ( *(_BYTE *)(v22 + v13 + 10) )
  {
    v20 = (char *)(v22 + v13 + 24);
  }
  v15 = *(_BYTE **)(v22 + v13 + 16);
LABEL_58:
  v16 = *(_BYTE *)(v22 + v13 + 9);
  v14 = *(_BYTE *)(v22 + v13 + 8);
LABEL_59:
  if ( v20 )
  {
    v24 = *v20;
    v18 = 0;
LABEL_62:
    LOBYTE(v9) = v24 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v13 + 3) == 1 || !v15 || !v16 )
      {
        goto LABEL_81;
      }
      v25 = 0;
      v9 = (unsigned __int64)&v15[v16];
      v26 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v26 <= v9 )
        {
          v25 = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v26 <= v9 )
        {
          v17 = v15[2] & 0xF;
          v27 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v27 = (unsigned __int8)v15[7] + 8;
          }
          v9 = (unsigned __int64)(v15 + 13);
          v28 = (unsigned __int64)&v15[v27];
          if ( (unsigned __int64)(v15 + 13) > v28 )
          {
            v33 = 0;
          }
          else
          {
            v33 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) <= v28 )
          {
            v19 = *(_BYTE *)v9;
          }
          v25 = 1;
        }
        v18 = v33;
      }
      if ( v25 )
      {
        LOBYTE(v3) = v18;
        v29 = v19;
      }
      else
      {
LABEL_81:
        v17 = 0;
        v29 = 0;
      }
      LOBYTE(v32) = *(_BYTE *)(v13 + 3);
      LODWORD(Src) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, v13, &Guid, a2, Src, v32, v14, v17, v3, v29, a2);
    }
  }
LABEL_86:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)NvmeHostNQN;
}
