/*
 * XREFs of RtlpHeapQueryTotalReserveSize
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHeapQueryTotalReserveSize(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8

  if ( *(_DWORD *)(a1 + 16) == -571548178 )
  {
    v8 = *(_QWORD *)(a1 + 136);
    v5 = (*(_QWORD *)(a1 + 128) + *(_QWORD *)(a1 + 88)) << 12;
    v7 = (v8 + *(_QWORD *)(a1 + 96)) << 12;
    result = 0LL;
LABEL_5:
    *(_QWORD *)(a2 + 8) += v7;
    *(_QWORD *)a2 += v5;
    ++*(_DWORD *)(a2 + 16);
    return result;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x1000000) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 568) + *(_QWORD *)(a1 + 592);
    v5 = *(_QWORD *)(a1 + 600) - *(_QWORD *)(a1 + 672) + *(_QWORD *)(a1 + 576);
    result = 0LL;
    v7 = *(_QWORD *)(a1 + 600) - *(_QWORD *)(a1 + 672) + *(_QWORD *)(a1 + 576);
    if ( v4 >= v5 )
    {
      v5 = v4;
    }
    goto LABEL_5;
  }
  return 3221225474LL;
}
