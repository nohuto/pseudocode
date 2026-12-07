/*
 * XREFs of RtlCopyRangeList
 * Callers:
 *     ArbBootAllocation
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     ArbTestAllocation
 *     RtlMergeRangeLists
 * Callees:
 *     RtlFreeRangeList
 *     RtlpCopyRangeListEntry
 */

__int64 __fastcall RtlCopyRangeList(__int64 a1, __int64 *a2)
{
  __int64 i; // rax
  __int64 v6; // rax
  __int64 *v7; // rsi
  _QWORD *v8; // rax
  __int64 **v9; // rcx
  __int64 *v10; // rax

  if ( *(_DWORD *)(a1 + 20) )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 16) = *((_DWORD *)a2 + 4);
  *(_DWORD *)(a1 + 20) = *((_DWORD *)a2 + 5);
  *(_DWORD *)(a1 + 24) = *((_DWORD *)a2 + 6);
  for ( i = *a2; ; i = *v7 )
  {
    v6 = i - 40;
    v7 = (__int64 *)(v6 + 40);
    if ( a2 == (__int64 *)(v6 + 40) )
    {
      return 0LL;
    }
    v8 = RtlpCopyRangeListEntry(v6);
    if ( !v8 )
    {
      break;
    }
    v9 = *(__int64 ***)(a1 + 8);
    v10 = v8 + 5;
    if ( *v9 != (__int64 *)a1 )
    {
      __fastfail(3u);
    }
    *v10 = a1;
    v10[1] = (__int64)v9;
    *v9 = v10;
    *(_QWORD *)(a1 + 8) = v10;
  }
  RtlFreeRangeList(a1);
  return 3221225626LL;
}
