/*
 * XREFs of CoCreateGuid @ 0x180082214
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180081FB4 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F060 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     IsProcessPrngGuidPresent @ 0x18012ABC4 (IsProcessPrngGuidPresent.c)
 */

HRESULT __stdcall CoCreateGuid(GUID *pguid)
{
  const char *v2; // r9
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(unsigned __int8)IsProcessPrngGuidPresent() )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x24,
      (unsigned int)"mincore\\testinproduction\\lib\\cofunctions.cpp",
      v2);
  if ( !(unsigned int)ProcessPrngGuid(pguid) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x25,
      (unsigned int)"mincore\\testinproduction\\lib\\cofunctions.cpp",
      v3);
  return 0;
}
