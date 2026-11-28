/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1801217B0
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1801215A8 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x1801214F0 (--$_Med3_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 *     ??$_Partition_by_pivot_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x180175788 (--$_Partition_by_pivot_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YA-AU-$pair@PEAU.c)
 */

__int64 __fastcall std::_Partition_by_median_guess_unchecked<tip2::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r12
  signed __int64 v6; // r11
  __int64 v7; // r14
  __int64 v9; // rbp
  __int64 v10; // r11
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi

  v3 = a1;
  v4 = a3 - 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a3 - 24 - a2) >> 3);
  v7 = (__int64)(0xAAAAAAAAAAAAAAABuLL * ((a3 - a2) >> 3)) >> 1;
  v9 = a2 + 24 * v7;
  if ( v6 <= 40 )
  {
    std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(a2, a2 + 24 * v7);
  }
  else
  {
    v10 = (v6 + 1) >> 3;
    v11 = 24 * v10;
    v12 = 24 * v10 + a2;
    v13 = 48 * v10;
    std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(a2, v12);
    std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(v9 - v11, v9);
    std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(v4 - v13, v4 - v11);
    std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(v12, v9);
    v3 = a1;
  }
  std::_Partition_by_pivot_unchecked<tip2::AggregateReport *,std::less<void>>(v3, a2, v9, a3);
  return v3;
}
