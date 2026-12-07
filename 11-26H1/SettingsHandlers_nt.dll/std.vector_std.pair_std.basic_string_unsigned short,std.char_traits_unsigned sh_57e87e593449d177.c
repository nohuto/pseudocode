/*
 * XREFs of ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@_K@Z
 */

__int64 *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::operator=(__int64 *a1, __int64 *a2)
{
  if ( a1 != a2 )
  {
    std::vector<std::pair<std::wstring,std::wstring>>::_Assign_counted_range<std::pair<std::wstring,std::wstring> *>(
      a1,
      *a2,
      (a2[1] - *a2) >> 6);
  }
  return a1;
}
