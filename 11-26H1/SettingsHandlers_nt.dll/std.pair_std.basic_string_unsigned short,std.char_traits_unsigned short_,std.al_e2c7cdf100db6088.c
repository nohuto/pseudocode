/*
 * XREFs of ??$?0AEAY0DG@$$CBGAEAY06$$CBG$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DG@$$CBGAEAY06$$CBG@Z
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::wstring::wstring(a1, (__int64)L"SystemSettings_Accessibility_Braille_TableType_Grade1");
  std::wstring::wstring(a1 + 32, a3);
  return a1;
}
