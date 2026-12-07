/*
 * XREFs of RtlpHpVsSlotAllocate
 * Callers:
 *     RtlpHpVsContextAllocate
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsSlotAddSubsegment
 *     RtlpHpVsSubsegmentCreate
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 */

_BYTE *__fastcall RtlpHpVsSlotAllocate(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r12
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  int v12; // r8d
  _BYTE *v13; // r10
  unsigned int v14; // eax
  _BYTE *v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  int v21; // ecx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // r8

  v5 = a2 + 16;
  while ( 2 )
  {
    v10 = *(_QWORD *)(v5 + 8);
    v11 = *(_QWORD *)v5;
    if ( (v10 & 1) != 0 && v11 )
    {
      v11 ^= v5;
    }
    v12 = v10 & 1;
    v13 = 0LL;
    while ( v11 )
    {
      v14 = RtlpHpHeapGlobals ^ *(_DWORD *)(v11 - 8) ^ (v11 - 8);
      if ( a4 < v14 )
      {
        v22 = *(_QWORD *)v11;
        v13 = (_BYTE *)v11;
      }
      else
      {
        if ( a4 <= v14 )
        {
          v13 = (_BYTE *)v11;
          goto LABEL_8;
        }
        v22 = *(_QWORD *)(v11 + 8);
      }
      if ( v12 && v22 )
      {
        v11 ^= v22;
      }
      else
      {
        v11 = v22;
      }
    }
    if ( v13 )
    {
LABEL_8:
      v15 = v13 - 8;
      v16 = *((_QWORD *)v13 - 1) ^ RtlpHpHeapGlobals;
      v17 = (unsigned __int64)(v13 - 8);
      if ( ((HIDWORD(v16) ^ ((unsigned __int64)(v13 - 8) >> 32)) & 0xFF0000) != 0 )
      {
        v21 = (unsigned __int8)(*v13 ^ RtlpHpHeapGlobals ^ (unsigned __int8)v15);
      }
      else
      {
        v18 = (v16 ^ (unsigned __int64)(v13 - 8)) >> 32;
        if ( !(_WORD)v18 )
        {
          goto LABEL_38;
        }
        v17 -= 16LL * (unsigned __int16)v18;
        v19 = RtlpHpHeapGlobals ^ *(_QWORD *)v17;
        if ( ((HIDWORD(v19) ^ HIDWORD(v17)) & 0xFF0000) != 0 )
        {
          v21 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v17 + 8) ^ v17);
          goto LABEL_27;
        }
        v20 = (v19 ^ v17) >> 32;
        if ( !(_WORD)v20 )
        {
LABEL_38:
          v21 = 0;
          goto LABEL_27;
        }
        v17 -= 16LL * (unsigned __int16)v20;
        v21 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v17 + 8) ^ v17);
      }
LABEL_27:
      v24 = (v17 - (unsigned int)(v21 << 12)) & 0xFFFFFFFFFFFFF000uLL;
      if ( (((unsigned __int16)(*(_WORD *)(v24 + 32) ^ *(_WORD *)(v24 + 36)) ^ 0x2BED) & 0x7FFF) != 0 )
      {
        RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v24, (__int64)(v13 - 8), 0LL, 0LL);
      }
      else
      {
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((unsigned __int64)(v15 + 32) & 0xFFF) != 0 )
        {
          --a3;
        }
        if ( (unsigned int)RtlpHpVsChunkSplit(a1, a2, v24, (__int64)(v13 - 8), a3, a5) )
        {
          return v15;
        }
      }
      if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
      {
        RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a5 + 8));
        *(_QWORD *)(a5 + 8) = 0LL;
      }
      return 0LL;
    }
    if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(a5 + 8));
      *(_QWORD *)(a5 + 8) = 0LL;
    }
    v23 = RtlpHpVsSubsegmentCreate(a1, a3);
    if ( v23 )
    {
      if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
      {
        *(_QWORD *)(a5 + 8) = a2 + 8;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 8));
      }
      RtlpHpVsSlotAddSubsegment(a1, (_RTL_RB_TREE *)a2, v23);
      continue;
    }
    return 0LL;
  }
}
