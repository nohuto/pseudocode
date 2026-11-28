/*
 * XREFs of ??1CbsFeature@@QEAA@XZ @ 0x1800DCFFC
 * Callers:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x1800DD034 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0 @ 0x18027D717 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0.c)
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$0_0 @ 0x18027D73F (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$0_0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18004787C (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall CbsFeature::~CbsFeature(CbsFeature *this)
{
  std::vector<std::wstring>::_Tidy((__int64)this + 128);
  std::vector<std::wstring>::_Tidy((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
