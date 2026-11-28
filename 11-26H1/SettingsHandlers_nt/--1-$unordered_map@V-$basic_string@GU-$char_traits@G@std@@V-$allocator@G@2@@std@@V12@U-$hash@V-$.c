/*
 * XREFs of ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002F03C
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$9 @ 0x180277B96 (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$9.c)
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$12 @ 0x180277BE1 (_SystemSettings--Accessibility--CBrailleLogicSingleton--CBrailleLogicSingleton_--_1_--dtor$12.c)
 *     _SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers_::_1_::dtor$2 @ 0x180278C7F (_SystemSettings--Accessibility--BrailleDriverSettings--UpdateBrailleDrivers_--_1_--dtor$2.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$4 @ 0x18027D987 (_SystemSettings--Speech--AddVoicesSingleton--QueryVoicePackages_--_1_--dtor$4.c)
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$5 @ 0x18027D999 (_SystemSettings--Speech--AddVoicesSingleton--QueryVoicePackages_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_map<std::wstring,std::wstring>::~unordered_map<std::wstring,std::wstring>(__int64 *a1)
{
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::~_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>(a1);
}
