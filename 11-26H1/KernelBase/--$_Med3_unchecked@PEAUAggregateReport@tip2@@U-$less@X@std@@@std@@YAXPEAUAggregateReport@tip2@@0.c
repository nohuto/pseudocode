/*
 * XREFs of ??$_Med3_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@00U?$less@X@0@@Z @ 0x1801214F0
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@tip2@@PEAU12@@0@PEAUAggregateReport@tip2@@0U?$less@X@0@@Z @ 0x1801217B0 (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YA-AU-$pa.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x180121770 (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

__int64 __fastcall std::_Med3_unchecked<tip2::AggregateReport *,std::less<void>>(__int64 a1, __int64 a2)
{
  __int128 *v2; // rdx
  __int64 v3; // r8
  __int128 *v4; // r9
  __int128 v5; // xmm2
  __int64 v6; // xmm3_8
  __int64 result; // rax
  __int128 *v8; // r8
  __int128 *v9; // r9
  __int64 v10; // r10
  __int128 v11; // xmm2
  __int64 v12; // xmm3_8
  __int128 *v13; // r9
  __int128 *v14; // r10
  __int128 v15; // xmm2
  __int64 v16; // xmm3_8

  if ( (unsigned __int8)tip2::operator<(a2, a1) )
  {
    v5 = *v4;
    v6 = *((_QWORD *)v4 + 2);
    *v4 = *v2;
    *((_QWORD *)v4 + 2) = *((_QWORD *)v2 + 2);
    *v2 = v5;
    *((_QWORD *)v2 + 2) = v6;
  }
  result = tip2::operator<(v3, v4);
  if ( (_BYTE)result )
  {
    v11 = *v8;
    v12 = *((_QWORD *)v8 + 2);
    *v8 = *v9;
    *((_QWORD *)v8 + 2) = *((_QWORD *)v9 + 2);
    *v9 = v11;
    *((_QWORD *)v9 + 2) = v12;
    result = tip2::operator<(v9, v10);
    if ( (_BYTE)result )
    {
      v15 = *v13;
      v16 = *((_QWORD *)v13 + 2);
      *v13 = *v14;
      *((_QWORD *)v13 + 2) = *((_QWORD *)v14 + 2);
      *v14 = v15;
      *((_QWORD *)v14 + 2) = v16;
    }
  }
  return result;
}
