/*
 * XREFs of RtlpHpVsSlotCompactChunks
 * Callers:
 *     RtlpHpVsContextCompact
 * Callees:
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkRemove
 *     RtlpHpVsSubsegmentFree
 *     RtlpLogHeapFailure
 */

unsigned __int64 *__fastcall RtlpHpVsSlotCompactChunks(__int64 a1, __int64 a2)
{
  bool v2; // zf
  _RTL_RB_TREE *v3; // r10
  _RTL_BALANCED_NODE *Min; // rdx
  unsigned __int64 *v6; // r12
  unsigned __int64 Root; // rax
  unsigned __int64 v8; // rbx
  char v9; // dl
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  int v16; // edx
  unsigned __int64 v17; // rdi
  unsigned int v18; // r14d
  unsigned int v19; // r9d
  unsigned int v20; // eax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 *v24; // rax
  unsigned __int64 *v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdx
  unsigned __int64 *result; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned __int64 v34; // rax
  unsigned int v35; // r14d
  char v36; // r8
  int v37; // ecx
  unsigned __int64 v38; // rdx
  unsigned int v39; // eax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  char v42; // r8
  __int64 v43; // rcx
  unsigned __int64 v44; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 *v45; // [rsp+38h] [rbp-50h]
  __int128 v46; // [rsp+40h] [rbp-48h] BYREF
  __int64 v47; // [rsp+50h] [rbp-38h]

  v2 = (*(_BYTE *)(a1 + 5) & 1) == 0;
  v3 = (_RTL_RB_TREE *)a2;
  v46 = 0LL;
  v47 = 0LL;
  v45 = &v44;
  v44 = (unsigned __int64)&v44;
  if ( v2 )
  {
    RtlpHpAcquireQueuedLockExclusive((int *)(a2 + 8), *(unsigned __int8 *)(a1 + 3), (__int64)&v46);
    v3 = (_RTL_RB_TREE *)a2;
  }
  Min = v3[1].Min;
  v6 = (unsigned __int64 *)&v3[1];
  Root = (unsigned __int64)v3[1].Root;
  v8 = 0LL;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    if ( !Root )
    {
      goto LABEL_10;
    }
    Root ^= (unsigned __int64)v6;
  }
  if ( Root )
  {
    v9 = (unsigned __int8)Min & 1;
    do
    {
      v10 = *(_QWORD *)(Root + 8);
      v8 = Root;
      if ( v9 && v10 )
      {
        Root ^= v10;
      }
      else
      {
        Root = *(_QWORD *)(Root + 8);
      }
    }
    while ( Root );
  }
LABEL_10:
  while ( v8 )
  {
    v11 = *(_QWORD *)(v8 - 8);
    v12 = v8 - 8;
    v13 = v8 - 8;
    v14 = (RtlpHpHeapGlobals ^ v11 ^ (v8 - 8)) >> 32;
    if ( (v14 & 0xFF0000) != 0 )
    {
      v16 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)v8 ^ v12);
    }
    else
    {
      if ( !(_WORD)v14 )
      {
        goto LABEL_48;
      }
      v13 -= 16LL * (unsigned __int16)v14;
      v15 = (*(_QWORD *)v13 ^ RtlpHpHeapGlobals ^ v13) >> 32;
      if ( (v15 & 0xFF0000) != 0 )
      {
        v16 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v13 + 8) ^ v13);
        goto LABEL_17;
      }
      if ( !(_WORD)v15 )
      {
LABEL_48:
        v16 = 0;
        goto LABEL_17;
      }
      v13 -= 16LL * (unsigned __int16)v15;
      v16 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v13 + 8) ^ v13);
    }
LABEL_17:
    v17 = (v13 - (unsigned int)(v16 << 12)) & 0xFFFFFFFFFFFFF000uLL;
    if ( ((v12 ^ RtlpHpHeapGlobals ^ v11) & 0xFF000000000000LL) != 0
      || (((unsigned __int16)(*(_WORD *)(v17 + 32) ^ *(_WORD *)(v17 + 36)) ^ 0x2BED) & 0x7FFF) != 0 )
    {
      RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v17, v8 - 8, 0LL, 0LL);
    }
    else if ( 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v12 ^ *(_DWORD *)v12) >> 16)) >= 0x1000 )
    {
      v18 = RtlpHpHeapGlobals ^ v12 ^ *(_DWORD *)v12;
      v19 = (v12 - v17 + 4127) & 0xFFFFF000;
      v20 = (v12 + 16 * HIWORD(v18) - v17) & 0xFFFFF000;
      if ( v19 >= v20
        || (*(_QWORD *)(v17 + 16) & (-1LL << (v19 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                     - (unsigned __int8)((unsigned __int64)(v20 - 1) >> 12)))) == 0 )
      {
        v21 = v8;
        if ( *(_QWORD *)v8 )
        {
          v22 = v8 ^ *(_QWORD *)v8;
          v8 = *(_QWORD *)v8;
          if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
          {
            v8 = v22;
          }
          while ( *(_QWORD *)(v8 + 8) )
          {
            v23 = *(_QWORD *)(v8 + 8);
            if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v23 )
            {
              v8 ^= v23;
            }
            else
            {
              v8 = *(_QWORD *)(v8 + 8);
            }
          }
        }
        else
        {
          v26 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v26 )
          {
            v8 ^= v26;
          }
          else
          {
            v8 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          }
          while ( v8 )
          {
            v27 = *(_QWORD *)(v8 + 8);
            if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v27 )
            {
              v27 ^= v8;
            }
            if ( v27 == v21 )
            {
              break;
            }
            v21 = v8;
            v28 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v28 )
            {
              v8 ^= v28;
            }
            else
            {
              v8 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            }
          }
        }
        continue;
      }
      RtlpHpVsFreeChunkRemove(a1, v3, v17, v8 - 8);
      *(_BYTE *)(v12 + 6) = BYTE6(v12) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
      *(_DWORD *)v8 = (unsigned __int8)(RtlpHpHeapGlobals ^ v12 ^ ((unsigned int)(v12 - v17) >> 12));
      v24 = (unsigned __int64 *)RtlpHpVsChunkFree(a1, a2, v17, v8 - 8, 1, (__int64)&v46);
      if ( v24 )
      {
        v25 = v45;
        if ( (unsigned __int64 *)*v45 != &v44 )
        {
LABEL_34:
          __fastfail(3u);
        }
        v24[1] = (unsigned __int64)v45;
        *v24 = (unsigned __int64)&v44;
        *v25 = (unsigned __int64)v24;
        v45 = v24;
      }
      v32 = *(__int16 *)(a1 + 6);
      if ( (_WORD)v32 ? *(_QWORD *)(v32 + a1 + 32) : *(_QWORD *)(a1 + 88) )
      {
        v34 = v6[1];
        v35 = v18 + 1;
        v8 = *v6;
        if ( (v34 & 1) != 0 && v8 )
        {
          v8 ^= (unsigned __int64)v6;
        }
        v36 = v34;
        v37 = v34 & 1;
        v38 = 0LL;
        while ( 1 )
        {
          if ( !v8 )
          {
            v3 = (_RTL_RB_TREE *)a2;
            v8 = v38;
            if ( !v38 )
            {
              v41 = *v6;
              v8 = 0LL;
              if ( (v6[1] & 1) != 0 )
              {
                if ( v41 )
                {
                  v41 ^= (unsigned __int64)v6;
                  goto LABEL_75;
                }
              }
              else
              {
LABEL_75:
                if ( v41 )
                {
                  v42 = v36 & 1;
                  do
                  {
                    v43 = *(_QWORD *)(v41 + 8);
                    v8 = v41;
                    if ( v42 && v43 )
                    {
                      v41 ^= v43;
                    }
                    else
                    {
                      v41 = *(_QWORD *)(v41 + 8);
                    }
                  }
                  while ( v41 );
                }
              }
              v3 = (_RTL_RB_TREE *)a2;
            }
            goto LABEL_10;
          }
          v39 = RtlpHpHeapGlobals ^ *(_DWORD *)(v8 - 8) ^ (v8 - 8);
          if ( v35 < v39 )
          {
            v40 = *(_QWORD *)v8;
            v38 = v8;
            if ( !v37 || !v40 )
            {
              goto LABEL_68;
            }
            v8 ^= v40;
          }
          else
          {
            if ( v35 <= v39 )
            {
              v3 = (_RTL_RB_TREE *)a2;
              goto LABEL_10;
            }
            v40 = *(_QWORD *)(v8 + 8);
            if ( v37 && v40 )
            {
              v8 ^= v40;
            }
            else
            {
LABEL_68:
              v8 = v40;
            }
          }
        }
      }
    }
    break;
  }
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v46);
  }
  while ( 1 )
  {
    v29 = v44;
    result = &v44;
    if ( (unsigned __int64 *)v44 == &v44 )
    {
      return result;
    }
    if ( *(unsigned __int64 **)(v44 + 8) != &v44 )
    {
      goto LABEL_34;
    }
    v31 = *(_QWORD *)v44;
    if ( *(_QWORD *)(*(_QWORD *)v44 + 8LL) != v44 )
    {
      goto LABEL_34;
    }
    v44 = *(_QWORD *)v44;
    *(_QWORD *)(v31 + 8) = &v44;
    RtlpHpVsSubsegmentFree(a1, v29);
  }
}
