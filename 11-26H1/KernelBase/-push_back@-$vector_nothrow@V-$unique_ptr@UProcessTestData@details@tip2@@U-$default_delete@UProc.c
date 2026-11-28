/*
 * XREFs of ?push_back@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@Z @ 0x18003F114
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x18003EFB4 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x180178BA4 (-reserve@-$vector_nothrow@V-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProces.c)
 */

char __fastcall tip2::vector_nothrow<std::unique_ptr<tip2::details::ProcessTestData>>::push_back(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  char result; // al

  if ( a1[2] < (unsigned __int64)a1[1]
    || (result = tip2::vector_nothrow<std::unique_ptr<tip2::details::ProcessTestData>>::reserve()) != 0 )
  {
    v4 = *a2;
    v5 = a1[2];
    v6 = *a1;
    *a2 = 0LL;
    *(_QWORD *)(v6 + 8 * v5) = v4;
    result = 1;
    ++a1[2];
  }
  return result;
}
