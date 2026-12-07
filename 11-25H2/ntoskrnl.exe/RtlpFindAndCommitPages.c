/*
 * XREFs of RtlpFindAndCommitPages
 * Callers:
 *     RtlpExtendHeap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateUCREntry
 *     RtlpFindUCREntry
 *     RtlpHeapHandleError
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapFailure
 *     RtlpRemoveUCRBlock
 *     RtlpUpdateHeapRates
 *     ZwAllocateVirtualMemory
 */

__int64 *__fastcall RtlpFindAndCommitPages(__int64 a1, unsigned __int64 *a2)
{
  __int64 *UCREntry; // rax
  __int64 *v5; // r14
  __int64 *v6; // rdi
  char v7; // bp
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 *v14; // rsi
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  __int64 v19; // rdx
  PVOID BaseAddress; // [rsp+50h] [rbp+8h] BYREF

  UCREntry = RtlpFindUCREntry(a1, *a2);
  v5 = UCREntry;
  if ( UCREntry == (__int64 *)(a1 + 240) )
  {
    return 0LL;
  }
  if ( RtlpHeapErrorHandlerThreshold >= 1 && UCREntry[5] < *a2 )
  {
    DbgPrint("(UCRBlock->Size >= *Size)");
    RtlpHeapHandleError();
  }
  v6 = UCREntry - 2;
  v7 = 0;
  v8 = *((unsigned __int8 *)UCREntry - 2);
  if ( (_BYTE)v8 )
  {
    v9 = ((unsigned __int64)v6 & 0xFFFFFFFFFFFF0000uLL) - (v8 << 16) + 0x10000;
  }
  else
  {
    v9 = a1;
  }
  BaseAddress = (PVOID)v5[4];
  if ( RtlpHeapKey != *(_QWORD *)(a1 + 360) )
  {
    v10 = guard_dispatch_icall_no_overrides(a1, &BaseAddress, a2);
  }
  else
  {
    v12 = (*a2 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    *a2 = v12;
    if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                         v12,
                         *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672),
                         a1,
                         (unsigned __int64 *)(a1 + 376)) )
    {
      ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, a2, 0x1000u, 4u);
    }
    RtlpUpdateHeapRates((_DWORD *)a1, 2);
  }
  if ( v10 < 0 )
  {
    ++*(_DWORD *)(a1 + 640);
    return 0LL;
  }
  v14 = v5 - 2;
  if ( *(_DWORD *)(a1 + 124) )
  {
    v11 = *(unsigned int *)(a1 + 136);
    *((_DWORD *)v14 + 2) ^= v11;
    LOBYTE(v11) = *((_BYTE *)v14 + 8) ^ *((_BYTE *)v14 + 9) ^ *((_BYTE *)v14 + 10);
    if ( *((_BYTE *)v14 + 11) != (_BYTE)v11 )
    {
      RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v5 - 2));
    }
  }
  *((_BYTE *)v14 + 10) = 0;
  *((_BYTE *)v14 + 15) = 0;
  RtlpRemoveUCRBlock(v11, v5);
  --*(_DWORD *)(v9 + 84);
  *(_DWORD *)(v9 + 80) -= (unsigned __int64)v5[5] >> 12;
  v15 = v5[5] + *(_QWORD *)(a1 + 576);
  ++*(_DWORD *)(a1 + 616);
  --*(_DWORD *)(a1 + 612);
  *(_QWORD *)(a1 + 576) = v15;
  v16 = v5[5];
  if ( v16 >= 0xFF000 )
  {
    *(_QWORD *)(a1 + 584) -= v16;
  }
  v17 = v5[5];
  v18 = *a2;
  if ( v17 > *a2 || v17 + v5[4] == *(_QWORD *)(v9 + 72) )
  {
    RtlpCreateUCREntry(a1, v9, v18 - 48 + v5[4], v17 - v18, (unsigned __int64)(v5 - 2), (__int64 *)a2);
    *a2 *= 16LL;
  }
  else
  {
    *a2 = v18 + 16LL * *((unsigned __int16 *)v14 + 4);
  }
  *((_BYTE *)v14 + 11) = 0;
  v19 = *(_QWORD *)(v9 + 40);
  if ( v19 != v9 )
  {
    if ( (((unsigned __int64)v14 - v9) >> 16) + 1 >= 0xFE )
    {
      RtlpLogHeapFailure(3, v19, (unsigned __int64)(v5 - 2), v9, 0LL, 0LL);
    }
    v7 = ((unsigned int)((_DWORD)v14 - v9) >> 16) + 1;
  }
  *((_BYTE *)v14 + 14) = v7;
  return v5 - 2;
}
