/*
 * XREFs of ??$_Construct_in_place@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@U12@@std@@YAXAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAU10@@Z
 * Callers:
 *     ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall std::_Construct_in_place<std::pair<std::wstring,std::wstring>,std::pair<std::wstring,std::wstring>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  std::wstring::wstring(a1, a2);
  return std::wstring::wstring(v3 + 32, v2 + 32);
}
