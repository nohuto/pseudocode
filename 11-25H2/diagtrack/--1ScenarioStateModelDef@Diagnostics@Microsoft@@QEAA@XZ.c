/*
 * XREFs of ??1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104EEC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18012CAD0 (-_Destroy@-$_Ref_count_obj2@VScenarioStateModelDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x180078584 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??1?$_Tree@V?$_Tmap_traits@EV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180104F1C (--1-$_Tree@V-$_Tmap_traits@EV-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::~ScenarioStateModelDef(
        Microsoft::Diagnostics::ScenarioStateModelDef *this)
{
  std::_Tree<std::_Tmap_traits<unsigned char,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,0>>::~_Tree<std::_Tmap_traits<unsigned char,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,0>>((char *)this + 72);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)this + 48);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)this + 24);
}
