/*
 * XREFs of ?HasValidPartnerFeature@SettingsEndpoint@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800EC8A8
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180207A0C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$all_of@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V_lambda_1_@?1???R3?1??PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@2@0@Z@QEBA@0@Z@@std@@YA_NV?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V_lambda_1_@?1???R2?1??PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@1@Z@QEBA@1@Z@@Z @ 0x1800EC984 (--$all_of@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V_lambda_1_@-1---R3-1--PartnerAn.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsEndpoint::HasValidPartnerFeature(
        Microsoft::Diagnostics::SettingsEndpoint *this)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  char v8; // bl

  v1 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 136);
  v3 = *(_QWORD *)(v2 + 16);
  v5 = v1;
  v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4 + 104);
  v8 = 0;
  if ( (unsigned __int8)Z::QEBA::Z::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,``Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid'::`2'::_lambda_1_::operator()'::`2'::_lambda_1_,bool near * const volatile,std::wstring_view,std::_String_view_iterator<std::char_traits<wchar_t>>>(
                          v6,
                          v6 + 2LL * *(_QWORD *)(v7 + 120)) )
    return (unsigned __int8)Z::QEBA::Z::all_of<std::_String_view_iterator<std::char_traits<wchar_t>>,``Microsoft::Diagnostics::SettingsEndpoint::PartnerAndFeatureAreValid'::`2'::_lambda_1_::operator()'::`2'::_lambda_1_,bool near * const volatile,std::wstring_view,std::_String_view_iterator<std::char_traits<wchar_t>>>(
                              v5,
                              v5 + 2 * v3) != 0;
  return v8;
}
