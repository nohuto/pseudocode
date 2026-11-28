/*
 * XREFs of ??1BrailleDriverSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180077E4C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x180091210 (-_Destroy@-$_Ref_count_obj2@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180055014 (--1-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 */

void __fastcall SystemSettings::Accessibility::BrailleDriverSettings::~BrailleDriverSettings(void **this)
{
  std::unordered_map<std::wstring,std::wstring>::~unordered_map<std::wstring,std::wstring>((__int64)(this + 4));
  std::wstring::_Tidy_deallocate(this);
}
