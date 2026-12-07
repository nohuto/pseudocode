/*
 * XREFs of RtlpHpSegAlloc
 * Callers:
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpMetadataAlloc
 *     RtlpHpSegLfhAllocate
 *     RtlpHpSegSubAllocate
 * Callees:
 *     RtlHeapZero
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpSegPageRangeComputeLargePageCost
 *     RtlpHpSegPageRangeShrink
 */

_OWORD *__fastcall RtlpHpSegAlloc(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r8
  int v8; // r13d
  int v10; // edi
  unsigned __int64 v11; // rax
  __int64 v12; // rbx
  int v13; // r12d
  int v14; // ecx
  _OWORD *v15; // rbx
  unsigned int v17; // eax
  int v19; // [rsp+80h] [rbp+28h]

  v6 = (unsigned __int64)(a4 + 4095) >> 12;
  v7 = (unsigned __int64)(a3 + 4095) >> 12;
  v8 = a5 & 4;
  v10 = v7 + 1;
  if ( (a5 & 4) == 0 )
  {
    v10 = v7;
  }
  if ( (a5 & 0x800000) != 0 && (unsigned int)-*(_DWORD *)a1 > 0x200000 )
  {
    return 0LL;
  }
  v11 = RtlpHpSegPageRangeAllocate(a1, v10, a5);
  v12 = v11;
  if ( !v11 )
  {
    return 0LL;
  }
  v13 = *(unsigned __int8 *)(v11 + 31);
  v14 = (unsigned __int16)~*(_WORD *)(v11 + 28);
  v19 = v14;
  if ( !(_DWORD)v6 )
  {
    goto LABEL_6;
  }
  v17 = a5 & 0xFFFFFFFD;
  if ( !v14 )
  {
    v17 = a5;
  }
  if ( (int)RtlpHpSegPageRangeCommit(a1, v12, 0, v6, v17, 0LL) < 0 )
  {
    RtlpHpSegPageRangeShrink(a1, v12, 0);
    return 0LL;
  }
  else
  {
LABEL_6:
    if ( v8 )
    {
      RtlpHpSegPageRangeCommit(a1, v12, v10 - 1, v10 - (v13 << *(_BYTE *)(a1 + 9)) - 1, 0, 0LL);
    }
    *(_DWORD *)(v12 + 4) = (v13 << *(_BYTE *)(a1 + 8)) - a2;
    v15 = (_OWORD *)((v12 & *(_QWORD *)a1) + ((v12 - (v12 & *(_QWORD *)a1)) >> 5 << *(_BYTE *)(a1 + 8)));
    if ( (a5 & 2) != 0
      && (v19
       || (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[(unsigned __int8)BYTE1(*(_QWORD *)(a1 + 40))] > 0x100000
       || (*(_BYTE *)(a1 + 13) & 7) != 0
       && (int)RtlpHpSegPageRangeComputeLargePageCost((_QWORD *)a1, (__int64)v15, a2) <= 2) )
    {
      RtlHeapZero(v15, (a2 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    return v15;
  }
}
