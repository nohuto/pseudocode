/*
 * XREFs of RtlpHpSegPageRangeAllocate
 * Callers:
 *     RtlpHpSegAlloc
 * Callees:
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegHeapAddSegment
 *     RtlpHpSegLargeRangeAllocate
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegPageRangeCountCommittedPages
 *     RtlpHpSegSegmentAllocate
 *     RtlpHpSegSegmentInitialize
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall RtlpHpSegPageRangeAllocate(__int64 a1, int a2, int a3)
{
  unsigned int v4; // ebp
  unsigned int v6; // r13d
  char v7; // al
  __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  unsigned int v10; // ecx
  char v11; // r12
  int v12; // edx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  int v15; // edi
  unsigned __int16 v16; // ax
  unsigned __int64 result; // rax
  unsigned __int64 v18; // r14
  int v19; // ecx
  unsigned int v20; // edi
  char *v21; // rcx
  char v22; // al
  int v23; // ecx
  unsigned int v24; // r8d
  __int64 v25; // rcx
  unsigned __int64 v26; // r14
  __int16 v27; // ax

  v4 = 1;
  v6 = (unsigned int)(a2 - 1 + (1 << *(_BYTE *)(a1 + 9))) >> *(_BYTE *)(a1 + 9);
  v7 = RtlpHpSegLockAcquire(a1);
  v8 = *(_QWORD *)(a1 + 104);
  v9 = *(_QWORD *)(a1 + 96);
  v10 = v6 << 24;
  v11 = v7;
  if ( (v8 & 1) != 0 && v9 )
  {
    v9 ^= a1 + 96;
  }
  v12 = v8 & 1;
  v13 = 0LL;
  while ( v9 )
  {
    if ( v10 < *(_DWORD *)(v9 + 28) )
    {
      v14 = *(_QWORD *)v9;
      v13 = v9;
      if ( !v12 || !v14 )
      {
        goto LABEL_8;
      }
      v9 ^= v14;
    }
    else
    {
      if ( v10 <= *(_DWORD *)(v9 + 28) )
      {
        v15 = a3 & 0x800000;
        goto LABEL_10;
      }
      v14 = *(_QWORD *)(v9 + 8);
      if ( v12 && v14 )
      {
        v9 ^= v14;
      }
      else
      {
LABEL_8:
        v9 = v14;
      }
    }
  }
  v9 = v13;
  v15 = a3 & 0x800000;
  if ( !v13 )
  {
    goto LABEL_15;
  }
LABEL_10:
  if ( v15 )
  {
    v9 = RtlpHpSegLargeRangeAllocate(a1, v9, v6, 1);
  }
  else
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)v9);
    *(_OWORD *)v9 = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    v16 = ~(unsigned __int16)*(_DWORD *)(v9 + 28);
    *(_DWORD *)v9 = -857879331;
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16), -(__int64)v16);
  }
  if ( v9 )
  {
    goto LABEL_18;
  }
LABEL_15:
  RtlpHpReleaseLockExclusive(a1 + 64, *(_DWORD *)(a1 + 40) & 1, v11);
  result = RtlpHpSegSegmentAllocate(a1, 0, v15 != 0 ? 2 : 0);
  v18 = result;
  if ( !result )
  {
    return result;
  }
  RtlpHpSegSegmentInitialize((_BYTE *)a1, result, 0);
  v9 = v18 + 32LL * *(unsigned __int8 *)(a1 + 10);
  v11 = RtlpHpSegLockAcquire(a1);
  RtlpHpSegHeapAddSegment(a1, v18);
  if ( v15 )
  {
    v9 = RtlpHpSegLargeRangeAllocate(a1, v9, v6, 0);
  }
LABEL_18:
  v19 = *(unsigned __int8 *)(v9 + 31);
  if ( v19 == v6 )
  {
    v20 = v6 - 1;
  }
  else
  {
    v23 = v19 - v6;
    v24 = (unsigned __int8)v23;
    v25 = 32LL * (unsigned int)(v23 - 1);
    v26 = v9 + 32LL * v6;
    *(_BYTE *)(v26 + 24) |= 2u;
    *(_BYTE *)(v25 + v26 + 26) = v24 - 1;
    *(_BYTE *)(v26 + 31) = v24;
    v27 = RtlpHpSegPageRangeCountCommittedPages(v25, v26, v24);
    *(_DWORD *)v26 = -857879331;
    *(_WORD *)(v26 + 28) = ~v27;
    *(_BYTE *)(32LL * (v6 - 1) + v9 + 26) = v6 - 1;
    *(_BYTE *)(v9 + 31) = v6;
    *(_WORD *)(v9 + 28) = ~(*(_WORD *)(v26 + 28) - *(_WORD *)(v9 + 28));
    v20 = v6 - 1;
    if ( v26 )
    {
      RtlpHpSegFreeRangeInsert((_RTL_RB_TREE *)a1, v9 + 32LL * v6, 0);
    }
  }
  *(_BYTE *)(v9 + 24) |= HIBYTE(a3) & 0xC | 1;
  *(_BYTE *)(32LL * v20 + v9 + 24) |= 1u;
  RtlpHpReleaseLockExclusive(a1 + 64, *(_DWORD *)(a1 + 40) & 1, v11);
  *(_BYTE *)(v9 + 26) = 0;
  if ( v20 > 1 )
  {
    v21 = (char *)(v9 + 56);
    do
    {
      v21[2] = v4++;
      v22 = *v21;
      v21 += 32;
      *(v21 - 32) = v22 | 1;
    }
    while ( v4 < v20 );
  }
  return v9;
}
