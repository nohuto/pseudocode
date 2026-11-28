/*
 * XREFs of ?swap@?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAAXAEAV12@@Z @ 0x18011257C
 * Callers:
 *     ??$swap@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@0@Z @ 0x180125920 (--$swap@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@std@@$0A@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<tip2::details::StoredTestData>::swap(__int64 *a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *a2;
  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  return result;
}
