/*
 * XREFs of ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EC8FC
 * Callers:
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NVEndpointUnregistrationReason@23@@Z @ 0x18017A2D0 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18020CB40 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_18020CB40.c)
 * Callees:
 *     ??$all_of@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V_lambda_1_@?1???R3?1??PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0@Z@QEBA@0@Z@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V_lambda_1_@?1???R2?1??PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@1@Z@QEBA@1@Z@@Z @ 0x1800EC964 (--$all_of@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V_lambda_1_@-1---R3-1--PartnerAn.c)
 */

bool __fastcall Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid(__m128i *a1, __m128i *a2)
{
  char v3; // bl

  v3 = 0;
  if ( (unsigned __int8)Z::QEBA::Z::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,``Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid'::`2'::_lambda_1_::operator()'::`2'::_lambda_1_,bool near * const volatile,std::wstring_view,std::_String_view_iterator<std::char_traits<wchar_t>>>(
                          a1->m128i_i64[0],
                          a1->m128i_i64[0] + 2 * _mm_srli_si128(*a1, 8).m128i_u64[0]) )
    return (unsigned __int8)Z::QEBA::Z::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,``Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid'::`2'::_lambda_1_::operator()'::`2'::_lambda_1_,bool near * const volatile,std::wstring_view,std::_String_view_iterator<std::char_traits<wchar_t>>>(
                              a2->m128i_i64[0],
                              a2->m128i_i64[0] + 2 * _mm_srli_si128(*a2, 8).m128i_u64[0]) != 0;
  return v3;
}
