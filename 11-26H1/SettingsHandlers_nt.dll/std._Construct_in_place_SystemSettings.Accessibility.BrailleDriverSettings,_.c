/*
 * XREFs of ??$_Construct_in_place@VBrailleDriverSettings@Accessibility@SystemSettings@@$$V@std@@YAXAEAVBrailleDriverSettings@Accessibility@SystemSettings@@@Z
 * Callers:
 *     ??$make_shared@VBrailleDriverSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@0@XZ
 * Callees:
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Construct_in_place<SystemSettings::Accessibility::BrailleDriverSettings,>(_QWORD *a1)
{
  memset_0(a1, 0, 0x60uLL);
  a1[3] = 7LL;
  return std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((__int64)(a1 + 4));
}
