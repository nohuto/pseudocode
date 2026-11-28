/*
 * XREFs of _Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor$0 @ 0x18037D04A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$optional@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@2@@std@@@std@@QEAA@XZ @ 0x18031856C (--1-$optional@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$vector.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::optional<std::pair<std::wstring,std::vector<std::wstring>>>::~optional<std::pair<std::wstring,std::vector<std::wstring>>>(*(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a2 + 368));
  }
  return result;
}
