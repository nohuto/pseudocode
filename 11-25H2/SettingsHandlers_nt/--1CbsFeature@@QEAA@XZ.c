/*
 * XREFs of ??1CbsFeature@@QEAA@XZ @ 0x18013A7A8
 * Callers:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18013A7E0 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0 @ 0x1802D76F2 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0_0 @ 0x1802D771A (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0_0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180057278 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall CbsFeature::~CbsFeature(void **this)
{
  std::vector<std::wstring>::_Tidy((__int64)(this + 16));
  std::vector<std::wstring>::_Tidy((__int64)(this + 13));
  std::wstring::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
