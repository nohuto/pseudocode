/*
 * XREFs of ??$regex_match@U?$char_traits@_W@std@@V?$allocator@_W@2@_WV?$regex_traits@_W@2@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x180221390
 * Callers:
 *     ?CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1800A5B50 (-CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x180221DAC (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::MergeEtls_::_2_::_lambda_2_::operator() @ 0x180318600 (_Microsoft--Diagnostics--GetFileActionDef--MergeEtls_--_2_--_lambda_2_--operator().c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Regex_match1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x18009E854 (--$_Regex_match1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@st.c)
 */

char __fastcall std::regex_match<std::char_traits<wchar_t>,std::allocator<wchar_t>,wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 *v5; // r10

  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  v2 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v1);
  return std::_Regex_match1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
           v2,
           v3,
           v4,
           v5,
           16);
}
