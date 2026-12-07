/*
 * XREFs of ?IsLanguageSupported@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@CA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

char __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::IsLanguageSupported(__int128 *a1)
{
  wchar_t **v2; // r10
  __int64 v3; // r10
  __int128 v5; // [rsp+20h] [rbp-18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  v2 = &`SystemSettings::Speech::CVoiceTypingFluidDictationSetting::IsLanguageSupported'::`2'::c_supportedLanguages;
  v5 = *a1;
  while ( !std::_Traits_equal<std::char_traits<unsigned short>>(
             v5,
             *((__int64 *)&v5 + 1),
             *v2,
             _mm_srli_si128(*(__m128i *)v2, 8).m128i_i64[0]) )
  {
    v2 = (wchar_t **)(v3 + 16);
    if ( v2 == &off_18032FE30 )
    {
      return 0;
    }
  }
  return 1;
}
