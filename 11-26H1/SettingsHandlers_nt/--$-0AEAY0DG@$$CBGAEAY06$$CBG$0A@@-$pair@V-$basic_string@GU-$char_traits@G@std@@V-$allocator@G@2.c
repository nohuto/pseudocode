/*
 * XREFs of ??$?0AEAY0DG@$$CBGAEAY06$$CBG$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DG@$$CBGAEAY06$$CBG@Z @ 0x180024F40
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003AE2C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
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
