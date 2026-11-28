/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAUAggregateReport@tip2@@U12@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@_J1$$QEAU12@U?$less@X@0@@Z @ 0x180170CB0
 * Callers:
 *     ??$_Make_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x180170820 (--$_Make_heap_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@ti.c)
 *     ??$_Sort_heap_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x180171058 (--$_Sort_heap_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@ti.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6BC (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<tip2::AggregateReport *,tip2::AggregateReport,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // r11
  __int64 v7; // rsi
  _BOOL8 v8; // rdx
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 result; // rax

  v5 = (a3 - 1) >> 1;
  v6 = a1;
  v7 = a2;
  while ( 1 )
  {
    v12 = a2;
    if ( a2 >= v5 )
      break;
    v8 = tip2::operator<(v6 + 24 * (2 * a2 + 2), v6 + 24 * (2 * a2 + 2) - 24);
    v10 = 3 * v9;
    a2 = v11 + !v8 + 1LL;
    *(_OWORD *)(v6 + 8 * v10) = *(_OWORD *)(v6 + 24 * a2);
    *(_QWORD *)(v6 + 8 * v10 + 16) = *(_QWORD *)(v6 + 24 * a2 + 16);
  }
  if ( a2 == v5 && (a3 & 1) == 0 )
  {
    v13 = 3 * a2;
    v12 = a3 - 1;
    *(_OWORD *)(v6 + 8 * v13) = *(_OWORD *)(v6 + 24 * a3 - 24);
    *(_QWORD *)(v6 + 8 * v13 + 16) = *(_QWORD *)(v6 + 24 * a3 - 8);
  }
  if ( v7 < v12 )
  {
    do
    {
      if ( !tip2::operator<(v6 + 24 * ((v12 - 1) >> 1), a4) )
        break;
      v16 = 3 * v12;
      v12 = v15;
      *(_OWORD *)(v6 + 8 * v16) = *(_OWORD *)v14;
      *(_QWORD *)(v6 + 8 * v16 + 16) = *(_QWORD *)(v14 + 16);
    }
    while ( v7 < v15 );
  }
  result = 3 * v12;
  *(_OWORD *)(v6 + 8 * result) = *(_OWORD *)a4;
  *(_QWORD *)(v6 + 8 * result + 16) = *(_QWORD *)(a4 + 16);
  return result;
}
