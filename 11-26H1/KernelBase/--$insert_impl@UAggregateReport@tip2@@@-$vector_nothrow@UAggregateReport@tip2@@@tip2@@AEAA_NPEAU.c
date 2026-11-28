/*
 * XREFs of ??$insert_impl@UAggregateReport@tip2@@@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAUAggregateReport@1@$$QEAU21@@Z @ 0x1801273A8
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180120AF8 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ @ 0x180127474 (-ensure@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ.c)
 */

char __fastcall tip2::vector_nothrow<tip2::AggregateReport>::insert_impl<tip2::AggregateReport>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbp
  char result; // al
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // xmm1_8
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // xmm1_8

  v3 = *a1;
  result = tip2::vector_nothrow<tip2::AggregateReport>::ensure();
  if ( result )
  {
    v8 = *a1;
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((a2 - v3) >> 3);
    v10 = a1[2];
    if ( v9 == v10 )
    {
      *(_OWORD *)(v8 + 24 * v10) = *(_OWORD *)a3;
      *(_QWORD *)(v8 + 24 * v10 + 16) = *(_QWORD *)(a3 + 16);
    }
    else
    {
      *(_OWORD *)(v8 + 24 * v10) = *(_OWORD *)(v8 + 24 * v10 - 24);
      *(_QWORD *)(v8 + 24 * v10 + 16) = *(_QWORD *)(v8 + 24 * v10 - 8);
      v11 = a1[2];
      while ( --v11 > v9 )
      {
        v12 = *a1;
        v13 = 3 * v11;
        v14 = *(_QWORD *)(*a1 + 24 * v11 - 8);
        *(_OWORD *)(v12 + 8 * v13) = *(_OWORD *)(*a1 + 24 * v11 - 24);
        *(_QWORD *)(v12 + 8 * v13 + 16) = v14;
      }
      v15 = *a1;
      v16 = 3 * v9;
      v17 = *(_QWORD *)(a3 + 16);
      *(_OWORD *)(v15 + 8 * v16) = *(_OWORD *)a3;
      *(_QWORD *)(v15 + 8 * v16 + 16) = v17;
    }
    ++a1[2];
    return 1;
  }
  return result;
}
