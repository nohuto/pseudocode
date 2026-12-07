/*
 * XREFs of RtlpHpVsSlotAllocate
 * Callers:
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsContextMultiAlloc
 * Callees:
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCreate
 *     RtlpLogHeapFailure
 */

_DWORD *__fastcall RtlpHpVsSlotAllocate(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r15
  unsigned int v6; // r10d
  unsigned int v7; // r14d
  __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  _DWORD *v12; // r9
  unsigned int v13; // edx
  unsigned __int64 v14; // rax
  _DWORD *v15; // rsi
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  int v23; // eax
  int v24; // ecx
  unsigned __int64 v25; // r8
  unsigned __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int64 v30; // rax

  v5 = a2 + 16;
  v6 = a4;
  v7 = a3;
  v10 = 0LL;
  while ( 2 )
  {
    v11 = *(_QWORD *)v5;
    if ( (*(_BYTE *)(v5 + 8) & 1) != 0 )
    {
      if ( v11 )
      {
        v11 ^= v5;
      }
      else
      {
        v11 = 0LL;
      }
    }
    v12 = 0LL;
    while ( v11 )
    {
      v13 = *(_DWORD *)(v11 - 8) ^ RtlpHpHeapGlobals ^ (v11 - 8);
      if ( v6 < v13 )
      {
        v14 = *(_QWORD *)v11;
        v12 = (_DWORD *)v11;
      }
      else
      {
        if ( v6 <= v13 )
        {
          v12 = (_DWORD *)v11;
          goto LABEL_12;
        }
        v14 = *(_QWORD *)(v11 + 8);
      }
      if ( (*(_BYTE *)(v5 + 8) & 1) != 0 && v14 )
      {
        v11 ^= v14;
      }
      else
      {
        v11 = v14;
      }
    }
    if ( v12 )
    {
LABEL_12:
      v15 = v12 - 2;
      v16 = *((_QWORD *)v12 - 1) ^ RtlpHpHeapGlobals;
      v17 = HIDWORD(v16);
      v18 = (unsigned __int64)(v12 - 2) ^ v16;
      v19 = (unsigned __int64)(v12 - 2);
      if ( ((((unsigned __int64)(v12 - 2) >> 32) ^ (unsigned int)v17) & 0xFF0000) != 0 )
      {
        v23 = *v12 ^ RtlpHpHeapGlobals ^ (unsigned int)v15;
        goto LABEL_18;
      }
      v20 = HIDWORD(v18);
      if ( (_WORD)v20 )
      {
        v19 -= 16LL * (unsigned __int16)v20;
        v21 = RtlpHpHeapGlobals ^ *(_QWORD *)v19;
        if ( ((HIDWORD(v21) ^ HIDWORD(v19)) & 0xFF0000) != 0 )
        {
LABEL_17:
          v23 = RtlpHpHeapGlobals ^ *(_DWORD *)(v19 + 8) ^ v19;
LABEL_18:
          v24 = (unsigned __int8)v23;
LABEL_19:
          v25 = (v19 - (unsigned int)(v24 << 12)) & 0xFFFFFFFFFFFFF000uLL;
          if ( (((unsigned __int16)(*(_WORD *)(v25 + 32) ^ *(_WORD *)(v25 + 36)) ^ 0x2BED) & 0x7FFF) != 0 )
          {
            RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v25, (__int64)(v12 - 2), 0LL, 0LL);
          }
          else
          {
            if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((unsigned __int64)(v15 + 8) & 0xFFF) != 0 )
            {
              --v7;
            }
            if ( (unsigned int)RtlpHpVsChunkSplit(a1, a2, v25, (__int64)(v12 - 2), v7, a5) )
            {
              return v15;
            }
          }
          if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
          {
            RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), a5);
          }
          return (_DWORD *)v10;
        }
        v22 = (v21 ^ v19) >> 32;
        if ( (_WORD)v22 )
        {
          v19 -= 16LL * (unsigned __int16)v22;
          goto LABEL_17;
        }
      }
      v24 = 0;
      goto LABEL_19;
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), a5);
    }
    v27 = RtlpHpVsSubsegmentCreate(a1, v7);
    if ( v27 )
    {
      if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
      {
        RtlpHpAcquireQueuedLockExclusive((int *)(a2 + 8), *(unsigned __int8 *)(a1 + 3), a5);
      }
      *(_WORD *)(v27 + 34) = (unsigned __int64)(a2 - a1) >> 6;
      v28 = *(_QWORD *)(a2 + 40) ^ (a2 + 32);
      if ( (*(_QWORD *)v28 ^ v28) != a2 + 32 )
      {
        __fastfail(3u);
      }
      v29 = v27 ^ (a2 + 32);
      *(_QWORD *)v27 = v29;
      *(_QWORD *)(v27 + 8) = v27 ^ v28;
      *(_QWORD *)v28 = v27 ^ v28;
      *(_QWORD *)(a2 + 40) = v29;
      if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((v27 + 80) & 0xFFF) != 0 )
      {
        v30 = RtlpHpVsChunkAlignSplit(v29, v27, v27 + 48);
        if ( v30 )
        {
          RtlpHpVsFreeChunkInsert(a1, (_RTL_RB_TREE *)a2, v27, v30);
        }
      }
      RtlpHpVsFreeChunkInsert(a1, (_RTL_RB_TREE *)a2, v27, v27 + 48);
      v6 = a4;
      v7 = a3;
      continue;
    }
    return (_DWORD *)v10;
  }
}
