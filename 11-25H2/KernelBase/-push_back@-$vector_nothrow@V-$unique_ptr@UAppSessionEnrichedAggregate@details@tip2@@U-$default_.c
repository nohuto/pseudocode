/*
 * XREFs of ?push_back@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@Z @ 0x180176C78
 * Callers:
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x18017249C (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 *     ?EnsureAppSession@details@tip2@@YAJAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEBU_GUID@@PEAPEAUAppSessionEnrichedAggregate@12@@Z @ 0x1801726EC (-EnsureAppSession@details@tip2@@YAJAEAV-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggrega.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N_K@Z @ 0x1801770C8 (-reserve@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_de.c)
 */

char __fastcall tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::push_back(
        __int64 *a1,
        __int64 *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdx
  char result; // al
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  v2 = a1[1];
  if ( a1[2] < v2 )
    goto LABEL_5;
  v5 = 2 * v2;
  if ( !v2 )
    v5 = 10LL;
  result = tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::reserve(
             a1,
             v5);
  if ( result )
  {
LABEL_5:
    v7 = *a2;
    v8 = a1[2];
    v9 = *a1;
    *a2 = 0LL;
    *(_QWORD *)(v9 + 8 * v8) = v7;
    result = 1;
    ++a1[2];
  }
  return result;
}
