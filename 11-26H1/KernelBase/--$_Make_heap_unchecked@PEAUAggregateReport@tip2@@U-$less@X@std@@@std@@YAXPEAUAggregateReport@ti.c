/*
 * XREFs of ??$_Make_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1801755DC
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1801215A8 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@_J1$$QEAU12@U?$less@X@0@@Z @ 0x180175A78 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U-$less@X@std@@@std@@YAXPEAUAggregateRe.c)
 */

__int64 __fastcall std::_Make_heap_unchecked<tip2::AggregateReport *,std::less<void>>(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  signed __int64 v6; // rdi
  __int64 i; // rsi
  __int64 v8; // rax
  __int64 v9; // xmm1_8
  int v10; // [rsp+20h] [rbp-58h]
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]

  result = 0xAAAAAAAAAAAAAAABuLL;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a2 - a1) >> 3);
  for ( i = v6 >> 1;
        i > 0;
        result = std::_Pop_heap_hole_by_index<tip2::AggregateReport *,tip2::AggregateReport,std::less<void>>(
                   a1,
                   i,
                   v6,
                   &v11,
                   v10) )
  {
    v8 = i;
    LOBYTE(v10) = a3;
    --i;
    v9 = *(_QWORD *)(a1 + 24 * v8 - 8);
    v11 = *(_OWORD *)(a1 + 24 * v8 - 24);
    v12 = v9;
  }
  return result;
}
