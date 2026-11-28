/*
 * XREFs of std::_Func_impl_no_alloc___Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator()_::_14_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x180271EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802343C8 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc___Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator()_::_14_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 *v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v5 = *a3;
  std::vector<std::wstring>::emplace_back<std::wstring_view &>(v3, &v5);
  return 1;
}
