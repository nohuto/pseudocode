/*
 * XREFs of ??$?4U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$0A@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAAAEAU01@AEBU01@@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@_K@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 */

__int64 __fastcall std::pair<std::wstring,std::wstring>::operator=<std::pair<std::wstring,std::wstring>,0>(
        __int64 a1,
        __int64 a2)
{
  std::wstring::operator=(a1, a2);
  std::wstring::operator=(a1 + 32, a2 + 32);
  return a1;
}
