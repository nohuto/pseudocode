/*
 * XREFs of ??1BrailleDriverSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002F280
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x180046420 (-_Destroy@-$_Ref_count_obj2@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18002E8B4 (--1-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@V-$.c)
 */

void __fastcall SystemSettings::Accessibility::BrailleDriverSettings::~BrailleDriverSettings(
        SystemSettings::Accessibility::BrailleDriverSettings *this)
{
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::~_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>((__int64 *)this + 4);
  std::wstring::_Tidy_deallocate((__int64)this);
}
