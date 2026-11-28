/*
 * XREFs of ??$_Sort_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x180175E20
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1801215A8 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@_J1$$QEAU12@U?$less@X@0@@Z @ 0x180175A78 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U-$less@X@std@@@std@@YAXPEAUAggregateRe.c)
 */

__int64 __fastcall std::_Sort_heap_unchecked<tip2::AggregateReport *,std::less<void>>(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 i; // rdi
  __int64 v5; // r8
  __int64 v6; // xmm1_8
  __int128 v7; // xmm0
  __int128 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h]

  result = a2 - a1;
  for ( i = a2; i - a1 >= 48; result = i - a1 )
  {
    if ( (__int64)(0xAAAAAAAAAAAAAAABuLL * ((i - a1) >> 3)) >= 2 )
    {
      v5 = i - 24;
      v6 = *(_QWORD *)(i - 24 + 16);
      v8 = *(_OWORD *)(i - 24);
      v7 = *(_OWORD *)a1;
      v9 = v6;
      *(_OWORD *)v5 = v7;
      *(_QWORD *)(v5 + 16) = *(_QWORD *)(a1 + 16);
      std::_Pop_heap_hole_by_index<tip2::AggregateReport *,tip2::AggregateReport,std::less<void>>(
        a1,
        0LL,
        0xAAAAAAAAAAAAAAABuLL * ((i - 24 - a1) >> 3),
        (__int64)&v8);
    }
    i -= 24LL;
  }
  return result;
}
