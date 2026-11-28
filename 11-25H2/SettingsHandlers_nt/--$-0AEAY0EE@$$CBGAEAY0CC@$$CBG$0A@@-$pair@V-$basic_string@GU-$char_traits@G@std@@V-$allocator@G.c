/*
 * XREFs of ??$?0AEAY0EE@$$CBGAEAY0CC@$$CBG$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0EE@$$CBGAEAY0CC@$$CBG@Z @ 0x18006EA0C
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180083C1C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

_QWORD *__fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(_QWORD *a1)
{
  std::wstring::wstring(a1, L"SystemSettings_Accessibility_Braille_TableType_InternationalEnglish");
  std::wstring::wstring(a1 + 4, L"grc-international-en-composed.utb");
  return a1;
}
