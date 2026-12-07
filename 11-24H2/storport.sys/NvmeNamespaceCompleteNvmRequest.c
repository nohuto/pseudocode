/*
 * XREFs of NvmeNamespaceCompleteNvmRequest
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qjzshqusssuuuqqqqqq_EtwWriteTransfer
 *     NvmeMapStatus
 *     NvmeNamespaceQueueRequest
 */

void __fastcall NvmeNamespaceCompleteNvmRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *P)
{
  int v6; // ebx
  unsigned int v7; // r10d
  unsigned __int8 v10; // r12
  unsigned int v12; // r8d
  unsigned int i; // ecx
  __int64 v14; // rdx
  __int64 v15; // r14
  void *v16; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int j; // edx
  __int64 v20; // rcx
  char v21; // al
  unsigned __int16 v22; // r9
  const char *v23; // r11
  __int64 v24; // r8
  __int64 v25; // r9
  bool v26; // zf
  unsigned __int64 v27; // rcx
  __int64 v28; // rdx
  int *v29; // rax
  const EVENT_DESCRIPTOR *v30; // rdx
  unsigned __int64 v31; // rdx
  char v32; // bp
  _BYTE *v33; // r9
  unsigned __int8 v34; // r10
  char v35; // r11
  char v36; // r12
  char v37; // r15
  char *v38; // rsi
  unsigned int *v39; // r13
  __int64 v40; // rax
  unsigned __int64 v41; // r14
  char v42; // cl
  char v43; // r8
  _BYTE *v44; // rax
  unsigned int v45; // eax
  char v46; // al
  __int64 v47; // [rsp+20h] [rbp-108h]
  __int64 v48; // [rsp+28h] [rbp-100h]
  __int64 v49; // [rsp+30h] [rbp-F8h]
  __int64 v50; // [rsp+38h] [rbp-F0h]
  __int64 v51; // [rsp+40h] [rbp-E8h]
  __int64 v52; // [rsp+48h] [rbp-E0h]
  char v53; // [rsp+B0h] [rbp-78h]
  int v55; // [rsp+B4h] [rbp-74h]
  __int64 v56; // [rsp+B8h] [rbp-70h]
  unsigned int v57; // [rsp+B8h] [rbp-70h]
  GUID Guid; // [rsp+C0h] [rbp-68h] BYREF

  v6 = 0;
  v7 = a4;
  v56 = *(_QWORD *)(a1 + 128);
  v10 = 4;
  if ( *(_BYTE *)(a5 + 668) )
  {
    v10 = *(_BYTE *)(a5 + 668);
  }
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    v12 = *(_DWORD *)(a2 + 56);
    if ( v12 )
    {
      for ( i = 0; i < v12; ++i )
      {
        v14 = *(unsigned int *)(a2 + 4LL * i + 120);
        if ( (unsigned int)v14 >= 0x80 && (unsigned int)v14 < *(_DWORD *)(a2 + 16) )
        {
          v15 = a2 + v14;
          if ( *(_DWORD *)(a2 + v14) == 67 )
          {
            goto LABEL_12;
          }
        }
      }
    }
  }
  v15 = 0LL;
LABEL_12:
  if ( P )
  {
    if ( (unsigned __int8)*(_DWORD *)(v15 + 16) == 9 && (*(_DWORD *)(v15 + 60) & 4) != 0 )
    {
      *(_QWORD *)(a2 + 64) = P[1];
      *(_DWORD *)(a2 + 60) = *((_DWORD *)P + 4);
      a3 = *P;
      v16 = (void *)P[3];
      v17 = 16 * *((_DWORD *)P + 5);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 400LL) + 184LL) & 0x2000) != 0 && v17 <= 0x1000 )
      {
        ExFreePoolWithTag(v16, 'RCaR');
      }
      else
      {
        MmFreeContiguousMemorySpecifyCache(v16, v17, MmCached);
      }
    }
    ExFreePoolWithTag(P, 'MNaR');
    v7 = a4;
  }
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    v18 = *(_DWORD *)(a2 + 56);
    if ( v18 )
    {
      for ( j = 0; j < v18; ++j )
      {
        v20 = *(unsigned int *)(a2 + 4LL * j + 120);
        if ( (unsigned int)v20 >= 0x80
          && (unsigned int)v20 < *(_DWORD *)(a2 + 16)
          && (unsigned int)(*(_DWORD *)(v20 + a2) - 64) <= 2 )
        {
          *(_DWORD *)(a2 + 20) = 0;
          break;
        }
      }
    }
  }
  v21 = *(_BYTE *)(a2 + 3);
  if ( v21 == 37 || v21 == 14 )
  {
    v25 = *(_QWORD *)(a3 + 184);
    *(_QWORD *)(v25 + 32) = (unsigned int)(*(_DWORD *)(v25 + 32) + 1);
    if ( *(_DWORD *)(v25 + 32) <= (unsigned int)v10 )
    {
      NvmeNamespaceQueueRequest(a5, a3, v7);
      return;
    }
    NvmeMapStatus(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(a5 + 192));
  }
  else
  {
    NvmeMapStatus(a2);
    if ( (*(_BYTE *)(a2 + 3) & 0x3F) != 1 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a5 + 192));
      if ( (byte_14017652A & 1) != 0 )
      {
        v22 = *(_WORD *)(v15 + 86);
        v23 = (const char *)&word_140155058;
        v24 = v22;
        if ( *(_QWORD *)(a1 + 752) )
        {
          v23 = *(const char **)(a1 + 752);
        }
        LOWORD(v24) = v22 >> 1;
        McTemplateK0qjzshqusssuuuqqqqqq_EtwWriteTransfer(
          a1 + 841,
          a1 + 800,
          v24,
          *(_DWORD *)(v56 + 56),
          v56 + 1032,
          *(const wchar_t **)(v56 + 1016),
          *(const char **)(a1 + 792),
          *(_WORD *)(a1 + 4),
          *(_DWORD *)(a5 + 56),
          *(_BYTE *)(a1 + 744),
          v23,
          (const char *)(a1 + 800),
          (const char *)(a1 + 841),
          *(_BYTE *)(v15 + 16),
          (v22 >> 9) & 7,
          v22 >> 1,
          *(_DWORD *)(v15 + 56),
          *(_DWORD *)(v15 + 60),
          *(_DWORD *)(v15 + 64),
          *(_DWORD *)(v15 + 68),
          *(_DWORD *)(v15 + 72),
          *(_DWORD *)(v15 + 76));
      }
    }
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a5 + 120));
  v26 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a3 + 141) = -84;
  *(_DWORD *)(a3 + 48) = 0;
  if ( v26 )
  {
    goto LABEL_103;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a3, &Guid);
  v28 = *(_QWORD *)(a3 + 184);
  if ( *(_BYTE *)v28 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_103;
    }
    v30 = &EventNonReadWriteRequestComplete;
    goto LABEL_102;
  }
  if ( *(_BYTE *)v28 != 15 )
  {
    if ( *(_BYTE *)v28 != 27 )
    {
      goto LABEL_103;
    }
    if ( *(_BYTE *)(v28 + 1) == 7 && !*(_DWORD *)(v28 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v29 = *(int **)(a3 + 56);
        if ( v29 )
        {
          v6 = *v29;
        }
        LODWORD(v48) = *(_DWORD *)(a3 + 48);
        LODWORD(v47) = v6;
        McTemplateK0pqd_EtwWriteTransfer(v27, v28, &Guid, a3, v47, v48);
      }
      goto LABEL_103;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_103;
    }
    v30 = &EventPnpRequestComplete;
LABEL_102:
    LODWORD(v47) = *(_DWORD *)(a3 + 48);
    McTemplateK0pd_EtwWriteTransfer(v27, v30, &Guid, a3, v47);
    goto LABEL_103;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_103;
  }
  v31 = *(_QWORD *)(v28 + 8);
  v32 = 0;
  v33 = 0LL;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  if ( *(_BYTE *)(v31 + 2) == 40 )
  {
    v38 = 0LL;
    v53 = 0;
    if ( *(_DWORD *)(v31 + 20) )
    {
      goto LABEL_103;
    }
    v27 = 0LL;
    v55 = 0;
    v57 = *(_DWORD *)(v31 + 56);
    if ( !v57 )
    {
      goto LABEL_78;
    }
    v39 = (unsigned int *)(v31 + 120);
    while ( 1 )
    {
      v40 = *v39;
      if ( (unsigned int)v40 >= 0x80 )
      {
        v41 = *(unsigned int *)(v31 + 16);
        if ( (unsigned int)v40 < (unsigned int)v41 )
        {
          if ( *(_DWORD *)(v40 + v31) == 64 )
          {
            v27 = v40 + 40;
            if ( v40 + 40 <= v41 )
            {
              if ( *(_BYTE *)(v40 + v31 + 10) )
              {
                v38 = (char *)(v40 + v31 + 24);
              }
              v33 = *(_BYTE **)(v40 + v31 + 16);
LABEL_77:
              v34 = *(_BYTE *)(v40 + v31 + 9);
              v32 = *(_BYTE *)(v40 + v31 + 8);
LABEL_78:
              if ( v38 )
              {
                v42 = *v38;
                goto LABEL_81;
              }
              goto LABEL_103;
            }
          }
          else
          {
            v27 = (unsigned int)(*(_DWORD *)(v40 + v31) - 65);
            if ( *(_DWORD *)(v40 + v31) == 65 )
            {
              v27 = v40 + 56;
              if ( v40 + 56 <= v41 )
              {
                v53 = 1;
                if ( *(_BYTE *)(v40 + v31 + 10) )
                {
                  v38 = (char *)(v40 + v31 + 24);
                }
                v32 = *(_BYTE *)(v40 + v31 + 8);
                v33 = *(_BYTE **)(v40 + v31 + 16);
                v34 = *(_BYTE *)(v40 + v31 + 9);
              }
            }
            else if ( *(_DWORD *)(v40 + v31) == 66 )
            {
              v27 = v40 + 40;
              if ( v40 + 40 <= v41 )
              {
                if ( *(_DWORD *)(v40 + v31 + 12) )
                {
                  v38 = (char *)(v40 + v31 + 32);
                }
                v33 = *(_BYTE **)(v40 + v31 + 24);
                goto LABEL_77;
              }
            }
          }
          if ( v53 )
          {
            goto LABEL_78;
          }
          LODWORD(v27) = v55;
        }
      }
      v27 = (unsigned int)(v27 + 1);
      ++v39;
      v55 = v27;
      if ( (unsigned int)v27 >= v57 )
      {
        goto LABEL_78;
      }
    }
  }
  v42 = *(_BYTE *)(v31 + 72);
  v33 = *(_BYTE **)(v31 + 32);
  v34 = *(_BYTE *)(v31 + 11);
  v32 = *(_BYTE *)(v31 + 4);
  if ( *(_BYTE *)(v31 + 2) )
  {
    goto LABEL_103;
  }
LABEL_81:
  LOBYTE(v27) = v42 - 8;
  if ( (v27 & 0x5D) == 0 )
  {
    v43 = *(_BYTE *)(v31 + 3);
    if ( v43 == 1 || !v33 || !v34 )
    {
      goto LABEL_98;
    }
    LOBYTE(v31) = 0;
    v27 = (unsigned __int64)&v33[v34];
    v44 = v33 + 8;
    if ( (unsigned __int8)((*v33 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v44 > v27 )
      {
        goto LABEL_96;
      }
      v36 = v33[2];
      v35 = v33[1] & 0xF;
      v37 = v33[3];
    }
    else
    {
      if ( (unsigned __int64)v44 > v27 )
      {
        goto LABEL_96;
      }
      v35 = v33[2] & 0xF;
      v45 = v34;
      if ( (unsigned int)(unsigned __int8)v33[7] + 8 <= v34 )
      {
        v45 = (unsigned __int8)v33[7] + 8;
      }
      v27 = (unsigned __int64)(v33 + 13);
      v31 = (unsigned __int64)&v33[v45];
      if ( (unsigned __int64)(v33 + 13) <= v31 )
      {
        v36 = v33[12];
      }
      if ( (unsigned __int64)(v33 + 14) <= v31 )
      {
        v37 = *(_BYTE *)v27;
      }
    }
    LOBYTE(v31) = 1;
LABEL_96:
    if ( (_BYTE)v31 )
    {
      LOBYTE(v6) = v36;
      v46 = v37;
LABEL_99:
      LOBYTE(v52) = v46;
      LOBYTE(v51) = v6;
      LOBYTE(v50) = v35;
      LOBYTE(v49) = v32;
      LOBYTE(v48) = v43;
      LODWORD(v47) = *(_DWORD *)(a3 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v27, v31, &Guid, a3, v47, v48, v49, v50, v51, v52, a3);
      goto LABEL_103;
    }
LABEL_98:
    v35 = 0;
    v46 = 0;
    goto LABEL_99;
  }
LABEL_103:
  IofCompleteRequest((PIRP)a3, 0);
}
