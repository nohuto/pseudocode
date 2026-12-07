/*
 * XREFs of ??$?0$00@LanguageFeaturesRegistrar@@QEAA@AEAY00$$CBW4PayloadType@@@Z
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0PEBW4PayloadType@@1@Z
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const enum PayloadType (*a2)[1])
{
  __int64 v4[3]; // [rsp+30h] [rbp-118h] BYREF
  void *v5[5]; // [rsp+48h] [rbp-100h] BYREF
  const wchar_t *v6; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v7[208]; // [rsp+78h] [rbp-D0h] BYREF

  memset_0(v7, 0, 0xC0uLL);
  v6 = L"LanguageFeaturesOnDemand";
  std::wstring::wstring(v5, &stru_180383540);
  CbsSession::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>((__int64)&v6, v4, v5);
  std::wstring::_Tidy_deallocate(v5);
  LanguageFeaturesRegistrar::LanguageFeaturesRegistrar((int **)this, v4[0], v4[1], &dword_1803844C8, &dword_1803844CC);
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v4);
  return this;
}
