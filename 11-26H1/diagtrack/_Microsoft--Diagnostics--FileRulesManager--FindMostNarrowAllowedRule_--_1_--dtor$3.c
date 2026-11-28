/*
 * XREFs of _Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor$3 @ 0x1803723E8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x18012B770 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FileRulesManager::FindMostNarrowAllowedRule_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::~basic_regex<wchar_t,std::regex_traits<wchar_t>>((__int64 *)(a2 + 248));
  }
}
