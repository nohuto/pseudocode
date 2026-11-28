/*
 * XREFs of ??$all_of@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V_lambda_1_@?1???R3?1??PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0@Z@QEBA@0@Z@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V_lambda_1_@?1???R2?1??PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@1@Z@QEBA@1@Z@@Z @ 0x1800EC964
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1800EC64C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800EC888 (-HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EC8FC (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 * Callees:
 *     <none>
 */

char __fastcall Z::QEBA::Z::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,``Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid'::`2'::_lambda_1_::operator()'::`2'::_lambda_1_,bool near * const volatile,std::wstring_view,std::_String_view_iterator<std::char_traits<wchar_t>>>(
        wint_t *a1,
        wint_t *a2)
{
  wint_t v4; // si

  while ( 1 )
  {
    if ( a1 == a2 )
      return 1;
    v4 = *a1;
    if ( !iswalnum(*a1) && v4 != 45 && v4 != 95 )
      break;
    ++a1;
  }
  return 0;
}
