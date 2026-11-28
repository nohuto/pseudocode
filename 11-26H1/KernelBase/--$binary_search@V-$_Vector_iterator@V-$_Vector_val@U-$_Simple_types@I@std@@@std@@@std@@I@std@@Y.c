/*
 * XREFs of ??$binary_search@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@I@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0AEBI@Z @ 0x1800FFB50
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180120AF8 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18012A3B0 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::binary_search<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  unsigned __int64 v3; // r9
  _DWORD *v4; // rax

  v3 = a2 - a1;
  while ( (__int64)v3 > 0 )
  {
    v4 = &a1[v3 >> 1];
    if ( *v4 < *a3 )
    {
      a1 = v4 + 1;
      v3 += -1LL - (v3 >> 1);
    }
    else
    {
      v3 >>= 1;
    }
  }
  return a1 != a2 && *a3 >= *a1;
}
