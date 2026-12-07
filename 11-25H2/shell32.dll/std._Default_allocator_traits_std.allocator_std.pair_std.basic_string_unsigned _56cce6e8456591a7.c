/*
 * XREFs of ??$construct@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@AEBU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@AEBU31@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@QEAU21@AEBU21@@Z
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,unsigned __int64>>>::construct<std::pair<std::wstring,unsigned __int64>,std::pair<std::wstring,unsigned __int64> const &>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 result; // rax

  std::wstring::wstring(a2, (__int64 **)a3);
  result = *(_QWORD *)(a3 + 32);
  a2[4] = result;
  return result;
}
