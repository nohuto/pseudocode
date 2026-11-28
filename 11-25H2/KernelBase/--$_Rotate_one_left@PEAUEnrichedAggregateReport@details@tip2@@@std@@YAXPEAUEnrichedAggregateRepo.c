/*
 * XREFs of ??$_Rotate_one_left@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00@Z @ 0x180170F18
 * Callers:
 *     ??$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016F730 (--$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@s.c)
 *     ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x1801712B8 (--$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAXPEAUEnrichedA.c)
 * Callees:
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

void *__fastcall std::_Rotate_one_left<tip2::details::EnrichedAggregateReport *>(
        _OWORD *a1,
        const void *a2,
        __int64 a3)
{
  __int64 v4; // rsi
  int v5; // ebx
  void *result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h]
  __int128 v8; // [rsp+30h] [rbp-18h]

  v4 = a3 - (_QWORD)a2;
  v7 = *a1;
  v8 = a1[1];
  v5 = *((_DWORD *)a1 + 8);
  result = memmove_0(a1, a2, a3 - (_QWORD)a2);
  *(_OWORD *)((char *)a1 + v4) = v7;
  *(_OWORD *)((char *)a1 + v4 + 16) = v8;
  *(_DWORD *)((char *)a1 + v4 + 32) = v5;
  return result;
}
