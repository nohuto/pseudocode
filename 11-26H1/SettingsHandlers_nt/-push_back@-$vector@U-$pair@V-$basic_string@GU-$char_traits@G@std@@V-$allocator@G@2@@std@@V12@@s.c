/*
 * XREFs of ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@Z @ 0x180049570
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18003AE2C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??$_Construct_in_place@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@U12@@std@@YAXAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAU10@@Z @ 0x1800286F0 (--$_Construct_in_place@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::push_back(__int64 *a1, __int64 a2)
{
  char *result; // rax
  __int64 v3; // r9

  if ( a1[1] == a1[2] )
    return std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_reallocate<std::pair<std::wstring,std::wstring>>(
             a1,
             a1[1],
             a2);
  result = (char *)std::_Construct_in_place<std::pair<std::wstring,std::wstring>,std::pair<std::wstring,std::wstring>>(a1[1]);
  *(_QWORD *)(v3 + 8) += 64LL;
  return result;
}
