/*
 * XREFs of ?VoiceNamesEqual@MagnifierSpeech@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 * Callers:
 *     ?AppendVoice@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@UVoiceInfo@1@@Z
 *     std::any_of_std::_List_const_iterator_std::_List_val_std::_List_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6aba93a345cc9fbc3c3daa6aa7ab90cd___
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall MagnifierSpeech::VoiceNamesEqual(__int64 a1, __int64 a2)
{
  bool result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  result = 0;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return *(_QWORD *)(a2 + 8) == 0LL;
  }
  if ( *(_QWORD *)(a2 + 8) )
  {
    return CompareStringOrdinal(*(LPCWCH *)a1, *(_DWORD *)(a1 + 8), *(LPCWCH *)a2, *(_DWORD *)(a2 + 8), 1) == 2;
  }
  return result;
}
