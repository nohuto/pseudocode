/*
 * XREFs of ??$swap@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@0@Z @ 0x180176284
 * Callers:
 *     ??$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x18003F964 (--$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@.c)
 *     ??$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x18016184C (--$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::swap<tip2::details::StoredTestData,std::default_delete<tip2::details::StoredTestData>,0>(void)
{
  return std::unique_ptr<tip2::details::StoredTestData>::swap();
}
