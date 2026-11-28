/*
 * XREFs of ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@Z @ 0x1801292A0
 * Callers:
 *     ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1801191F0 (--$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4Te.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180120834 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x180129300 (-reserve@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredT.c)
 */

char __fastcall tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::push_back(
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
  result = tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::reserve(a1, v5);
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
