/*
 * XREFs of RaidAdapterMapBuffers
 * Callers:
 *     RaidUnitClaimIrp
 *     StorUnitExecuteNvmeSrb
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterMapBuffers(int *a1, __int64 a2)
{
  char v2; // r10
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  char v8; // r9
  int v9; // edi
  unsigned int v10; // r15d
  _QWORD *v11; // rbp
  unsigned int *v12; // r13
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  __int64 v15; // r12
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // ecx
  int *v19; // rax
  int v20; // edx
  __int64 v21; // r14
  int v22; // r15d
  __int64 v23; // rdi
  char *v24; // rcx
  __int64 v25; // rdi
  char *v26; // rax
  __int64 v27; // rdi
  int v29; // eax
  __int64 v30; // rdx
  char *v31; // rax
  int v32; // ecx
  unsigned int v33; // r8d
  unsigned int v34; // r9d
  unsigned int *v35; // r10
  __int64 v36; // rbp
  char *v37; // rcx
  __int64 v38; // rbp
  char *v39; // r8
  unsigned int v40; // edi
  unsigned int v41; // r11d
  unsigned int *v42; // r9
  char v43; // al
  __int64 v44; // rax
  unsigned __int64 v45; // rbp
  __int64 v46; // rax
  unsigned __int64 v47; // rdi
  _QWORD *v48; // [rsp+30h] [rbp-48h]
  __int64 v49; // [rsp+38h] [rbp-40h]
  int v50; // [rsp+88h] [rbp+10h]
  unsigned int v51; // [rsp+98h] [rbp+20h]

  v2 = 0;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    return 0LL;
  }
  v5 = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v7 = v6;
  v8 = *(_BYTE *)(v6 + 2);
  if ( v8 != 40 )
  {
    v11 = *(_QWORD **)(v6 + 48);
    v10 = *(unsigned __int8 *)(v6 + 2);
    v9 = *(_DWORD *)(v6 + 12);
    v48 = (_QWORD *)(v6 + 24);
    v49 = *(_QWORD *)(v6 + 24);
    if ( !v8 )
    {
      v2 = *(_BYTE *)(v6 + 72);
    }
    goto LABEL_14;
  }
  v9 = *(_DWORD *)(v6 + 24);
  v10 = *(_DWORD *)(v6 + 20);
  v11 = *(_QWORD **)(v6 + 96);
  v48 = (_QWORD *)(v6 + 24);
  v49 = *(_QWORD *)(v6 + 64);
  if ( v10 )
  {
    goto LABEL_14;
  }
  v50 = 0;
  v51 = *(_DWORD *)(v6 + 56);
  if ( !v51 )
  {
    goto LABEL_14;
  }
  v12 = (unsigned int *)(v6 + 120);
  while ( 1 )
  {
    v13 = *v12;
    if ( (unsigned int)v13 < 0x80 )
    {
      goto LABEL_10;
    }
    v14 = *(unsigned int *)(v6 + 16);
    if ( (unsigned int)v13 >= (unsigned int)v14 )
    {
      goto LABEL_10;
    }
    v15 = v13 + v6;
    v16 = (unsigned int)v13;
    v17 = *(_DWORD *)(v13 + v6);
    if ( v17 == 64 )
    {
      if ( v16 + 40 <= v14 )
      {
        if ( !*(_BYTE *)(v15 + 10) )
        {
          goto LABEL_14;
        }
LABEL_47:
        v31 = (char *)(v15 + 24);
        goto LABEL_48;
      }
      goto LABEL_10;
    }
    v32 = v17 - 65;
    if ( v32 )
    {
      break;
    }
    if ( v16 + 56 <= v14 )
    {
      if ( !*(_BYTE *)(v15 + 10) )
      {
        goto LABEL_14;
      }
      goto LABEL_47;
    }
LABEL_10:
    ++v12;
    if ( ++v50 >= v51 )
    {
      goto LABEL_14;
    }
  }
  if ( v32 != 1 || v16 + 40 > v14 )
  {
    goto LABEL_10;
  }
  if ( !*(_DWORD *)(v15 + 12) )
  {
    goto LABEL_14;
  }
  v31 = (char *)(v15 + 32);
LABEL_48:
  if ( v31 )
  {
    v2 = *v31;
  }
LABEL_14:
  if ( (v9 & 0xC0) == 0 || !v49 && !v11[13] )
  {
    return 0LL;
  }
  v18 = *a1;
  if ( *a1 == 1094997074 )
  {
    v19 = a1 + 94;
  }
  else
  {
    v19 = a1 + 42;
    if ( v18 != 1314275652 )
    {
      v19 = 0LL;
    }
  }
  if ( v10 <= 0x17 && (v20 = 8389124, _bittest(&v20, v10))
    || v19
    && ((v43 = *((_BYTE *)v19 + 97), v43 == 3) || (unsigned __int8)(v43 - 1) <= 1u && (v10 || ((v2 - 8) & 0x5D) != 0)) )
  {
    v21 = v11[13];
    v22 = 32;
    v23 = v11[23];
    if ( *(_BYTE *)(a2 + 64) )
    {
      v22 = 16;
    }
    if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
    {
      v24 = *(char **)(v21 + 24);
    }
    else
    {
      v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, v22 | 0x40000000u);
    }
    if ( v24 )
    {
      if ( v23 )
      {
        v25 = v23 - *(unsigned int *)(v21 + 44) - *(_QWORD *)(v21 + 32);
      }
      else
      {
        v25 = 0LL;
      }
      v26 = &v24[v25];
      if ( *(_BYTE *)(v7 + 2) == 40 )
      {
        *(_QWORD *)(v7 + 64) = v26;
      }
      else
      {
        *(_QWORD *)(v7 + 24) = v26;
      }
      v27 = v11[17];
      if ( !v27 )
      {
        return 0LL;
      }
      v36 = v11[24];
      if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
      {
        v37 = *(char **)(v27 + 24);
      }
      else
      {
        v37 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, v22 | 0x40000000u);
      }
      if ( v37 )
      {
        if ( v36 )
        {
          v38 = v36 - *(unsigned int *)(v27 + 44) - *(_QWORD *)(v27 + 32);
        }
        else
        {
          v38 = 0LL;
        }
        v39 = &v37[v38];
        if ( *(_BYTE *)(v7 + 2) == 40 && (*(_BYTE *)(v7 + 24) & 0xC0) == 0xC0 )
        {
          v40 = *(_DWORD *)(v7 + 56);
          v41 = 0;
          if ( v40 )
          {
            v42 = (unsigned int *)(v7 + 120);
            while ( 1 )
            {
              v44 = *v42;
              if ( (unsigned int)v44 >= 0x80 )
              {
                v45 = *(unsigned int *)(v7 + 16);
                if ( (unsigned int)v44 <= (unsigned int)v45 && *(_DWORD *)(v44 + v7) == 1 && v44 + 24 <= v45 )
                {
                  break;
                }
              }
              ++v41;
              ++v42;
              if ( v41 >= v40 )
              {
                goto LABEL_70;
              }
            }
            v5 = v44 + v7;
          }
        }
LABEL_70:
        *(_QWORD *)(v5 + 16) = v39;
        return 0LL;
      }
    }
    return 3221225626LL;
  }
  if ( v18 == 1094997074 )
  {
    v29 = *((unsigned __int8 *)a1 + 4370);
  }
  else
  {
    if ( v18 != 1314275652 )
    {
      return 0LL;
    }
    v29 = ((unsigned int)a1[36] >> 12) & 1;
  }
  if ( !v29 )
  {
    return 0LL;
  }
  if ( v8 != 40 )
  {
    *v48 = 0LL;
    return 0LL;
  }
  v30 = 0LL;
  if ( (*(_BYTE *)v48 & 0xC0) == 0xC0 )
  {
    v33 = *(_DWORD *)(v7 + 56);
    v34 = 0;
    if ( v33 )
    {
      v35 = (unsigned int *)(v7 + 120);
      while ( 1 )
      {
        v46 = *v35;
        if ( (unsigned int)v46 >= 0x80 )
        {
          v47 = *(unsigned int *)(v7 + 16);
          if ( (unsigned int)v46 <= (unsigned int)v47 && *(_DWORD *)(v46 + v7) == 1 && v46 + 24 <= v47 )
          {
            break;
          }
        }
        ++v34;
        ++v35;
        if ( v34 >= v33 )
        {
          goto LABEL_43;
        }
      }
      v30 = v46 + v7;
    }
  }
LABEL_43:
  *(_QWORD *)(v7 + 64) = 0LL;
  if ( !v30 )
  {
    return 0LL;
  }
  *(_QWORD *)(v30 + 16) = 0LL;
  return 0LL;
}
