/*
 * XREFs of ?resize@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z @ 0x180177300
 * Callers:
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x18017249C (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z @ 0x180177004 (-reserve@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

char __fastcall tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::resize(PVOID *a1, char *a2)
{
  char result; // al
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  char *v7; // r8
  char *v8; // rcx

  if ( a2 <= a1[1] || (result = tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::reserve(a1, a2)) != 0 )
  {
    v5 = (unsigned __int64)a1[2];
    if ( (unsigned __int64)a2 > v5 )
    {
      v6 = 36 * v5;
      v7 = &a2[-v5];
      do
      {
        v8 = (char *)*a1;
        *(_QWORD *)&v8[v6 + 16] = 0LL;
        *(_QWORD *)&v8[v6 + 20] = 0LL;
        *(_QWORD *)&v8[v6] = 0LL;
        *(_QWORD *)&v8[v6 + 8] = 0LL;
        *(_QWORD *)&v8[v6 + 28] = 0LL;
        v6 += 36LL;
        --v7;
      }
      while ( v7 );
    }
    a1[2] = a2;
    return 1;
  }
  return result;
}
