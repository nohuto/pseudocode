/*
 * XREFs of RtlpHpVsSlotCompactChunks
 * Callers:
 *     RtlpHpVsSlotCompact
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkRemove
 *     RtlpHpVsSubsegmentFree
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 *__fastcall RtlpHpVsSlotCompactChunks(__int64 a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK *v2; // r10
  _RTL_SRWLOCK *v4; // r14
  unsigned __int64 v5; // rbx
  unsigned __int64 Value; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  unsigned __int64 v9; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  int v12; // ecx
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  unsigned __int64 v16; // rdi
  unsigned int v17; // r13d
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // r8d
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  bool i; // zf
  unsigned __int64 v24; // rdx
  unsigned __int64 *result; // rax
  unsigned __int64 *v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // r13d
  unsigned __int64 v29; // r10
  unsigned int v30; // eax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned __int64 v35; // rax
  unsigned __int64 *v36; // rcx
  __int64 v37; // rax
  unsigned __int64 v38; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 *v39; // [rsp+38h] [rbp-60h]
  PRTL_SRWLOCK SRWLock[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v41; // [rsp+50h] [rbp-48h]

  i = (*(_BYTE *)(a1 + 5) & 1) == 0;
  v2 = a2;
  *(_OWORD *)SRWLock = 0LL;
  v41 = 0LL;
  v39 = &v38;
  v38 = (unsigned __int64)&v38;
  if ( i )
  {
    SRWLock[1] = a2 + 1;
    RtlAcquireSRWLockExclusive(a2 + 1);
    v2 = a2;
  }
  v4 = v2 + 2;
  v5 = 0LL;
  Value = v2[2].Value;
  if ( (*(_BYTE *)&v2[3].0 & 1) == 0 )
  {
    goto LABEL_4;
  }
  if ( Value )
  {
    Value ^= (unsigned __int64)v4;
LABEL_4:
    while ( Value )
    {
      v7 = *(_QWORD *)(Value + 8);
      v5 = Value;
      if ( (*(_BYTE *)&v2[3].0 & 1) != 0 && v7 )
      {
        Value ^= v7;
      }
      else
      {
        Value = *(_QWORD *)(Value + 8);
      }
    }
  }
  v8 = RtlpHpHeapGlobals;
  while ( 1 )
  {
LABEL_9:
    if ( !v5 )
    {
      goto LABEL_34;
    }
    v9 = v5 - 8;
    v10 = *(_QWORD *)(v5 - 8);
    v11 = v5 - 8;
    v12 = HIDWORD(v8) ^ HIDWORD(v10) ^ ((v5 - 8) >> 32);
    if ( (v12 & 0xFF0000) != 0 )
    {
      v14 = *(_DWORD *)v5 ^ v9;
    }
    else
    {
      if ( !(_WORD)v12 )
      {
        goto LABEL_70;
      }
      v11 -= 16LL * (unsigned __int16)(WORD2(v8) ^ HIDWORD(*(_QWORD *)(v5 - 8)) ^ ((v5 - 8) >> 32));
      v13 = HIDWORD(*(_QWORD *)v11) ^ HIDWORD(v8) ^ HIDWORD(v11);
      if ( (v13 & 0xFF0000) == 0 )
      {
        if ( !(_WORD)v13 )
        {
LABEL_70:
          v15 = 0;
          goto LABEL_17;
        }
        v11 -= 16LL * (unsigned __int16)(HIDWORD(*(_QWORD *)v11) ^ WORD2(v8) ^ WORD2(v11));
      }
      v14 = *(_DWORD *)(v11 + 8) ^ v11;
    }
    v15 = (unsigned __int8)(v8 ^ v14);
LABEL_17:
    v16 = (v11 - (unsigned int)(v15 << 12)) & 0xFFFFFFFFFFFFF000uLL;
    if ( ((HIDWORD(v9) ^ HIDWORD(v8) ^ HIDWORD(v10)) & 0xFF0000) != 0
      || (((unsigned __int16)(*(_WORD *)(v16 + 32) ^ *(_WORD *)(v16 + 36)) ^ 0x2BED) & 0x7FFF) != 0 )
    {
      break;
    }
    v17 = v8 ^ *(_DWORD *)v9 ^ v9;
    v18 = 16 * HIWORD(v17);
    if ( v18 < 0x1000 )
    {
      goto LABEL_34;
    }
    v19 = (v9 + v18 - v16) & 0xFFFFF000;
    v20 = (v9 - v16 + 4127) & 0xFFFFF000;
    if ( v20 < v19
      && (*(_QWORD *)(v16 + 16) & (-1LL << (v20 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                   - (unsigned __int8)((unsigned __int64)(v19 - 1) >> 12)))) != 0 )
    {
      RtlpHpVsFreeChunkRemove(a1, (_RTL_RB_TREE *)v2, v16, v5 - 8);
      *(_BYTE *)(v9 + 6) = BYTE6(v9) ^ BYTE6(RtlpHpHeapGlobals) ^ 1;
      *(_DWORD *)v5 = (unsigned __int8)(RtlpHpHeapGlobals ^ v9 ^ ((unsigned int)(v9 - v16) >> 12));
      v26 = (unsigned __int64 *)RtlpHpVsChunkFree(a1, (__int64)a2, v16, v5 - 8, 1, (__int64)SRWLock);
      if ( v26 )
      {
        v36 = v39;
        if ( (unsigned __int64 *)*v39 != &v38 )
        {
          goto LABEL_76;
        }
        v26[1] = (unsigned __int64)v39;
        *v26 = (unsigned __int64)&v38;
        *v36 = (unsigned __int64)v26;
        v39 = v26;
      }
      if ( *(_WORD *)(a1 + 6) )
      {
        v27 = *(_QWORD *)(*(__int16 *)(a1 + 6) + a1 + 32);
      }
      else
      {
        v27 = *(_QWORD *)(a1 + 88);
      }
      if ( !v27 )
      {
        goto LABEL_34;
      }
      v28 = v17 + 1;
      if ( (v4[1].Value & 1) != 0 )
      {
        if ( v4->Value )
        {
          v5 = v4->Value ^ (unsigned __int64)v4;
        }
        else
        {
          v5 = 0LL;
        }
      }
      else
      {
        v5 = v4->Value;
      }
      v29 = 0LL;
      v8 = RtlpHpHeapGlobals;
      while ( v5 )
      {
        v30 = RtlpHpHeapGlobals ^ *(_DWORD *)(v5 - 8) ^ (v5 - 8);
        if ( v28 < v30 )
        {
          v31 = *(_QWORD *)v5;
          v29 = v5;
        }
        else
        {
          if ( v28 <= v30 )
          {
            goto LABEL_59;
          }
          v31 = *(_QWORD *)(v5 + 8);
        }
        if ( (*(_BYTE *)&v4[1].0 & 1) != 0 && v31 )
        {
          v5 ^= v31;
        }
        else
        {
          v5 = v31;
        }
      }
      v5 = v29;
      i = v29 == 0;
      v2 = a2;
      if ( !i )
      {
        continue;
      }
      v5 = 0LL;
      if ( (v4[1].Value & 1) != 0 )
      {
        if ( !v4->Value )
        {
          goto LABEL_59;
        }
        v32 = v4->Value ^ (unsigned __int64)v4;
      }
      else
      {
        v32 = v4->Value;
      }
      while ( v32 )
      {
        v33 = *(_QWORD *)(v32 + 8);
        v5 = v32;
        if ( (*(_BYTE *)&v4[1].0 & 1) != 0 && v33 )
        {
          v32 ^= v33;
        }
        else
        {
          v32 = *(_QWORD *)(v32 + 8);
        }
      }
LABEL_59:
      v2 = a2;
    }
    else
    {
      v21 = v5;
      v22 = *(_QWORD *)v5;
      if ( *(_QWORD *)v5 )
      {
        for ( i = (*(_BYTE *)(a1 + 5) & 1) == 0; !i; i = v22 == 0 )
        {
          v5 ^= v22;
LABEL_26:
          if ( !*(_QWORD *)(v5 + 8) )
          {
            goto LABEL_9;
          }
          v22 = *(_QWORD *)(v5 + 8);
          if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
          {
            break;
          }
        }
        v5 = v22;
        goto LABEL_26;
      }
      while ( 1 )
      {
        v35 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v35 )
        {
          v5 ^= v35;
        }
        else
        {
          v5 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        if ( !v5 )
        {
          break;
        }
        v34 = *(_QWORD *)(v5 + 8);
        if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
        {
          if ( v34 )
          {
            v34 ^= v5;
          }
        }
        if ( v34 == v21 )
        {
          break;
        }
        v21 = v5;
      }
    }
  }
  RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v16, v5 - 8, 0LL, 0LL);
LABEL_34:
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlReleaseSRWLockExclusive(SRWLock[1]);
  }
  while ( 1 )
  {
    v24 = v38;
    result = &v38;
    if ( (unsigned __int64 *)v38 == &v38 )
    {
      break;
    }
    if ( *(unsigned __int64 **)(v38 + 8) != &v38 || (v37 = *(_QWORD *)v38, *(_QWORD *)(*(_QWORD *)v38 + 8LL) != v38) )
    {
LABEL_76:
      __fastfail(3u);
    }
    v38 = *(_QWORD *)v38;
    *(_QWORD *)(v37 + 8) = &v38;
    RtlpHpVsSubsegmentFree(a1, v24);
  }
  return result;
}
