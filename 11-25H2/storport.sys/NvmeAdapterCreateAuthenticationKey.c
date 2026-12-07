/*
 * XREFs of NvmeAdapterCreateAuthenticationKey
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     AddNvmeAuthKey
 *     CreateNvmeAuthKeyFromSecret
 *     GenerateRandomBytes
 *     GetNvmeHostNQN
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     PopulateNvmeAuthenticationKeyInfo
 */

__int64 __fastcall NvmeAdapterCreateAuthenticationKey(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v3; // edi
  __int64 v5; // rbx
  unsigned int v6; // eax
  unsigned int i; // ecx
  void *v8; // r15
  int RandomBytes; // esi
  void *v10; // rbx
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // rdx
  char v17; // r12
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // bl
  char v21; // r11
  char v22; // r13
  char *v23; // r11
  unsigned int v24; // eax
  unsigned int v25; // r8d
  unsigned int *v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // r15
  char v29; // cl
  char v30; // r8
  _BYTE *v31; // rax
  unsigned int v32; // eax
  unsigned __int64 v33; // r8
  char v34; // al
  void *Src; // [rsp+28h] [rbp-E0h]
  PUCHAR v37; // [rsp+30h] [rbp-D8h]
  char v38; // [rsp+68h] [rbp-A0h]
  unsigned __int16 v39; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v40; // [rsp+70h] [rbp-98h]
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-88h]
  GUID Guid; // [rsp+88h] [rbp-80h] BYREF
  UCHAR v44[256]; // [rsp+98h] [rbp-70h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v39 = 0;
  v41 = 0LL;
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    v5 = *(_QWORD *)(a2 + 24);
    if ( v5
      && *(_DWORD *)(v2 + 16) >= 0x210u
      && *(_WORD *)v5 == 1
      && *(_WORD *)(v5 + 2) >= 0x210u
      && ((*(_DWORD *)(v5 + 4) & 1) == 0 || *(_BYTE *)(v5 + 16))
      && *(_WORD *)(v5 + 8) <= 3u )
    {
      v6 = *(unsigned __int16 *)(v5 + 10);
      if ( (unsigned __int16)v6 <= 0x100u )
      {
        if ( !(_WORD)v6 )
        {
          v8 = (void *)(v5 + 272);
          *(_WORD *)(v5 + 10) = 32;
          RandomBytes = GenerateRandomBytes(0x20u, 32LL, (void *)(v5 + 272));
          if ( RandomBytes >= 0 )
          {
LABEL_18:
            if ( *(_DWORD *)(v2 + 8) >= 0x210u )
            {
              if ( (*(_DWORD *)(v5 + 4) & 1) != 0
                || (RandomBytes = GetNvmeHostNQN(0, (char *)(v5 + 16)), RandomBytes >= 0) )
              {
                RandomBytes = CreateNvmeAuthKeyFromSecret(
                                (PUCHAR)(v5 + 16),
                                *(_WORD *)(v5 + 10),
                                v8,
                                *(_WORD *)(v5 + 8),
                                &v39,
                                v44);
                if ( RandomBytes >= 0 )
                {
                  KeEnterCriticalRegion();
                  ExAcquireResourceExclusiveLite(&NvmeAuthKeyTableLock, 1u);
                  RandomBytes = AddNvmeAuthKey(
                                  *(_BYTE *)(v5 + 4) & 1,
                                  (_OWORD *)(v5 + 16),
                                  *(_WORD *)(v5 + 8),
                                  v39,
                                  v44,
                                  (unsigned int **)&v41);
                  if ( RandomBytes >= 0 )
                  {
                    v10 = *(void **)(a2 + 24);
                    memset_0(v10, 0, *(unsigned int *)(v2 + 8));
                    PopulateNvmeAuthenticationKeyInfo(v41, (__int64)v10);
                    *(_QWORD *)(a2 + 56) = 528LL;
                  }
                  ExReleaseResourceLite(&NvmeAuthKeyTableLock);
                  KeLeaveCriticalRegion();
                }
              }
            }
            else
            {
              RandomBytes = -1073741789;
            }
          }
          goto LABEL_28;
        }
        for ( i = 0; i < v6; ++i )
        {
          if ( *(_BYTE *)(i + v5 + 272) != 48 )
          {
            v8 = (void *)(v5 + 272);
            goto LABEL_18;
          }
        }
      }
    }
    RandomBytes = -1073741811;
  }
  else
  {
    RandomBytes = -1073741637;
  }
LABEL_28:
  v11 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = RandomBytes;
  if ( v11 )
  {
    goto LABEL_94;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v13 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_94;
    }
    v15 = &EventNonReadWriteRequestComplete;
    goto LABEL_93;
  }
  if ( *(_BYTE *)v13 != 15 )
  {
    if ( *(_BYTE *)v13 != 27 )
    {
      goto LABEL_94;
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
        LODWORD(v37) = *(_DWORD *)(a2 + 48);
        LODWORD(Src) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, a2, Src, v37);
      }
      goto LABEL_94;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_94;
    }
    v15 = &EventPnpRequestComplete;
LABEL_93:
    LODWORD(Src) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v12, v15, &Guid, a2, Src);
    goto LABEL_94;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_94;
  }
  v16 = *(_QWORD *)(v13 + 8);
  v17 = 0;
  v18 = 0LL;
  v38 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_BYTE *)(v16 + 2) != 40 )
  {
    v29 = *(_BYTE *)(v16 + 72);
    v18 = *(_BYTE **)(v16 + 32);
    v19 = *(_BYTE *)(v16 + 11);
    v17 = *(_BYTE *)(v16 + 4);
    if ( !*(_BYTE *)(v16 + 2) )
    {
      goto LABEL_70;
    }
    goto LABEL_94;
  }
  v23 = 0LL;
  LOBYTE(v39) = 0;
  if ( *(_DWORD *)(v16 + 20) )
  {
    goto LABEL_94;
  }
  v24 = *(_DWORD *)(v16 + 56);
  v12 = 0LL;
  LODWORD(v41) = 0;
  v40 = v24;
  if ( !v24 )
  {
    goto LABEL_67;
  }
  v25 = v40;
  v26 = (unsigned int *)(v16 + 120);
  v42 = v16 + 120;
  while ( 1 )
  {
    v27 = *v26;
    if ( (unsigned int)v27 >= 0x80 )
    {
      v28 = *(unsigned int *)(v16 + 16);
      if ( (unsigned int)v27 < (unsigned int)v28 )
      {
        break;
      }
    }
LABEL_61:
    v12 = (unsigned int)(v12 + 1);
    v26 = (unsigned int *)(v42 + 4);
    LODWORD(v41) = v12;
    v42 += 4LL;
    if ( (unsigned int)v12 >= v25 )
    {
      goto LABEL_67;
    }
  }
  if ( *(_DWORD *)(v27 + v16) != 64 )
  {
    v12 = (unsigned int)(*(_DWORD *)(v27 + v16) - 65);
    if ( *(_DWORD *)(v27 + v16) == 65 )
    {
      v12 = v27 + 56;
      if ( v27 + 56 <= v28 )
      {
        LOBYTE(v39) = 1;
        if ( *(_BYTE *)(v27 + v16 + 10) )
        {
          v23 = (char *)(v27 + v16 + 24);
        }
        v17 = *(_BYTE *)(v27 + v16 + 8);
        v18 = *(_BYTE **)(v27 + v16 + 16);
        v19 = *(_BYTE *)(v27 + v16 + 9);
      }
    }
    else if ( *(_DWORD *)(v27 + v16) == 66 )
    {
      v12 = v27 + 40;
      if ( v27 + 40 <= v28 )
      {
        if ( *(_DWORD *)(v27 + v16 + 12) )
        {
          v23 = (char *)(v27 + v16 + 32);
        }
        v18 = *(_BYTE **)(v27 + v16 + 24);
        goto LABEL_66;
      }
    }
    goto LABEL_59;
  }
  v12 = v27 + 40;
  if ( v27 + 40 > v28 )
  {
LABEL_59:
    if ( (_BYTE)v39 )
    {
      goto LABEL_67;
    }
    LODWORD(v12) = v41;
    v25 = v40;
    goto LABEL_61;
  }
  if ( *(_BYTE *)(v27 + v16 + 10) )
  {
    v23 = (char *)(v27 + v16 + 24);
  }
  v18 = *(_BYTE **)(v27 + v16 + 16);
LABEL_66:
  v19 = *(_BYTE *)(v27 + v16 + 9);
  v17 = *(_BYTE *)(v27 + v16 + 8);
LABEL_67:
  if ( v23 )
  {
    v29 = *v23;
    v21 = 0;
LABEL_70:
    LOBYTE(v12) = v29 - 8;
    if ( (v12 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v16 + 3) == 1 || !v18 || !v19 )
      {
        goto LABEL_89;
      }
      v30 = 0;
      v12 = (unsigned __int64)&v18[v19];
      v31 = v18 + 8;
      if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v31 <= v12 )
        {
          v30 = 1;
          v21 = v18[2];
          v20 = v18[1] & 0xF;
          v22 = v18[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v31 <= v12 )
        {
          v20 = v18[2] & 0xF;
          v32 = v19;
          if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
          {
            v32 = (unsigned __int8)v18[7] + 8;
          }
          v12 = (unsigned __int64)(v18 + 13);
          v33 = (unsigned __int64)&v18[v32];
          if ( (unsigned __int64)(v18 + 13) > v33 )
          {
            v38 = 0;
          }
          else
          {
            v38 = v18[12];
          }
          if ( (unsigned __int64)(v18 + 14) <= v33 )
          {
            v22 = *(_BYTE *)v12;
          }
          v30 = 1;
        }
        v21 = v38;
      }
      if ( v30 )
      {
        LOBYTE(v3) = v21;
        v34 = v22;
      }
      else
      {
LABEL_89:
        v20 = 0;
        v34 = 0;
      }
      LOBYTE(v37) = *(_BYTE *)(v16 + 3);
      LODWORD(Src) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v12, v16, &Guid, a2, Src, v37, v17, v20, v3, v34, a2);
    }
  }
LABEL_94:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)RandomBytes;
}
