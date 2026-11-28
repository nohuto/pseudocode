/*
 * XREFs of ?ensure@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NXZ @ 0x18011F700
 * Callers:
 *     ??$insert_impl@UAggregateReport@tip2@@@?$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAUAggregateReport@1@$$QEAU21@@Z @ 0x18011F61C (--$insert_impl@UAggregateReport@tip2@@@-$vector_nothrow@UAggregateReport@tip2@@@tip2@@AEAA_NPEAU.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18011F948 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 * Callees:
 *     <none>
 */

char __fastcall tip2::vector_nothrow<tip2::AggregateReport>::ensure(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) < v1 )
    return 1;
  v2 = 2 * v1;
  if ( !v1 )
    v2 = 10LL;
  return tip2::vector_nothrow<tip2::AggregateReport>::reserve(a1, v2);
}
