/*
 * XREFs of RtlpHpSegFreeInternal
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeapSlow
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpMetadataFree
 *     RtlpHpSegLfhVsFree
 *     RtlpHpVsSubsegmentCreate
 * Callees:
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsSlotFreeList
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpSegFreeInternal(__int64 a1, unsigned __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rax
  __int64 v8; // r8
  char v9; // cl
  _WORD *v10; // r8
  __int64 v11; // rbx
  __int64 v12; // r15
  char v13; // r9
  __int64 v14; // rdi
  unsigned int v15; // r14d
  unsigned __int64 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r8
  signed __int64 v19; // rcx
  signed __int64 v20; // rdx
  __int64 result; // rax
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  int v26; // ecx
  unsigned __int64 v27; // r10
  unsigned __int64 v28; // r10
  __int128 *v29; // rcx
  __int64 v30; // rax
  signed __int64 v31; // [rsp+60h] [rbp+8h]

  v5 = a3 & *(_QWORD *)a1;
  v8 = (a3 - v5) >> 5 << *(_BYTE *)(a1 + 8);
  v9 = *(_BYTE *)(a3 + 24);
  v10 = (_WORD *)(v5 + v8);
  if ( (v9 & 3) != 3 )
  {
    goto LABEL_20;
  }
  if ( (_WORD *)a2 == v10 )
  {
LABEL_24:
    RtlpHpSegPageRangeShrink(a1, a3, 0LL);
    LODWORD(v14) = 1;
    goto LABEL_17;
  }
  if ( v9 != 15 )
  {
LABEL_20:
    LODWORD(v14) = 0;
    v10 = (_WORD *)a2;
    v22 = *(_QWORD *)(a1 + 56);
    v23 = 9;
LABEL_21:
    RtlpLogHeapFailure(v23, v22, (unsigned __int64)v10, 0LL, 0LL, 0LL);
    goto LABEL_17;
  }
  if ( a2 <= (unsigned __int64)v10 )
  {
    goto LABEL_24;
  }
  v11 = *(_QWORD *)(a1 + 32);
  v12 = a2 - 16;
  v13 = *(_BYTE *)(v11 + 4);
  if ( (v13 & 1) != 0 && (a2 & 0xFFF) == 0 )
  {
    v12 = a2 - 32;
  }
  v14 = 0LL;
  if ( !v10 )
  {
    v24 = v12;
    v25 = (v12 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v12) >> 32;
    if ( (v25 & 0xFF0000) != 0 )
    {
      v26 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v12 + 8) ^ v12);
LABEL_35:
      v10 = (_WORD *)((v24 - (unsigned int)(v26 << 12)) & 0xFFFFFFFFFFFFF000uLL);
      goto LABEL_7;
    }
    if ( (_WORD)v25 )
    {
      v24 = v12 - 16LL * (unsigned __int16)v25;
      v27 = RtlpHpHeapGlobals ^ *(_QWORD *)v24 ^ v24;
      if ( (v27 & 0xFF000000000000LL) != 0 )
      {
LABEL_33:
        v26 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v24 + 8) ^ v24);
        goto LABEL_35;
      }
      v28 = HIDWORD(v27);
      if ( (_WORD)v28 )
      {
        v24 -= 16LL * (unsigned __int16)v28;
        goto LABEL_33;
      }
    }
    v26 = 0;
    goto LABEL_35;
  }
LABEL_7:
  if ( (((unsigned __int16)(v10[16] ^ v10[18]) ^ 0x2BED) & 0x7FFF) != 0 )
  {
    v23 = 18;
    v22 = *(_QWORD *)(v11 + 8) ^ v11;
    goto LABEL_21;
  }
  if ( ((v12 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v12) & 0xFF000000000000LL) == 0 )
  {
    RtlpLogHeapFailure(8, *(_QWORD *)(v11 + 8) ^ v11, a2, v12, 0LL, 0LL);
    goto LABEL_17;
  }
  v15 = 16 * (WORD1(RtlpHpHeapGlobals) ^ (((unsigned int)v12 ^ (unsigned int)*(_QWORD *)v12) >> 16)) - 16;
  v16 = v11 + ((unsigned __int64)(unsigned __int16)v10[17] << 6);
  if ( (v13 & 2) == 0 || v15 >= 0x1000 )
  {
    goto LABEL_10;
  }
  v29 = (__int128 *)(v16 + 64);
  if ( *(_WORD *)(v16 + 64) >= 0x20u )
  {
    LOBYTE(v30) = RtlpInterlockedFlushSList(v29);
    v14 = v30;
LABEL_10:
    *(_QWORD *)(v12 + 16) = v14;
    RtlpHpVsSlotFreeList(v11, (_RTL_SRWLOCK *)v16, (_QWORD *)(v12 + 16));
    goto LABEL_11;
  }
  RtlpInterlockedPushEntrySList(v29, (_QWORD *)(v12 + 16));
LABEL_11:
  v17 = *(_QWORD *)(a1 + 24);
  LODWORD(v14) = 1;
  if ( v15 < *(unsigned __int16 *)(v17 + 68) )
  {
    v18 = v17 + 8LL * ((unsigned int)RtlpLfhBucketIndexMap[(unsigned __int64)v15 >> 4] - 1);
    do
    {
      v31 = *(_QWORD *)(v18 + 448);
      v19 = v31;
      v20 = v31;
      if ( (v31 & 1) == 0 )
      {
        break;
      }
      if ( WORD1(v31) > 1u )
      {
        --WORD1(v31);
        v20 = v31;
      }
    }
    while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 448), v20, v19) != v19 );
  }
LABEL_17:
  result = (unsigned int)v14;
  if ( a4 )
  {
    *a4 = 3;
  }
  return result;
}
