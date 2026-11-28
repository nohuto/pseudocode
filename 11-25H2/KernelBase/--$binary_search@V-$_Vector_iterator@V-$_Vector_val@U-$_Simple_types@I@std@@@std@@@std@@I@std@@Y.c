/*
 * XREFs of ??$binary_search@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@I@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0AEBI@Z @ 0x1800FBEE4
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D170 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18011F948 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 * Callees:
 *     <none>
 */

char __fastcall std::binary_search<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  char v3; // r10
  unsigned __int64 v4; // r9
  _DWORD *v5; // rax

  v3 = 0;
  v4 = a2 - a1;
  while ( (__int64)v4 > 0 )
  {
    v5 = &a1[v4 >> 1];
    if ( *v5 < *a3 )
    {
      a1 = v5 + 1;
      v4 += -1LL - (v4 >> 1);
    }
    else
    {
      v4 >>= 1;
    }
  }
  if ( a1 != a2 && *a3 >= *a1 )
    return 1;
  return v3;
}
