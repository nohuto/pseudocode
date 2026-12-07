/*
 * XREFs of ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@PEBW4PayloadType@@@?$BaseLanguageFeaturesRegistrar@VCbsLanguageFeature@@@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@0PEBW4PayloadType@@1V?$function@$$A6AJPEBG0PEAH@Z@2@@Z
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
LanguageFeaturesRegistrar *__fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar(
        LanguageFeaturesRegistrar *this,
        const struct CbsLanguageSession *a2,
        const enum PayloadType (*a3)[1])
{
  __int64 v6[3]; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v7[9]; // [rsp+48h] [rbp+Fh] BYREF

  std::wstring::wstring((__int64)v7, (__int64)&stru_1803051E8);
  CbsSession::FeaturesOfCapability<CbsLanguageFeature,bool (CbsLanguageFeature const &)>((__int64)a2, v6, (__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v7);
  v7[0] = &std::_Func_impl_no_alloc<_lambda_85eea2819e6cecb4e339889b877f6a75_,long,unsigned short const *,unsigned short const *,int *>::`vftable';
  v7[7] = v7;
  BaseLanguageFeaturesRegistrar<CbsLanguageFeature>::BaseLanguageFeaturesRegistrar<CbsLanguageFeature>(
    (int **)this,
    v6[0],
    v6[1],
    &dword_180305BC8,
    &dword_180305BCC,
    (__int64)v7);
  std::vector<CbsLanguageFeature>::_Tidy((__int64)v6);
  return this;
}
