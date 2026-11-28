/*
 * XREFs of std::_Func_impl_no_alloc___Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator()_::_14_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x180228100
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180049080 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_st.c)
 *     ??$construct@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_zstring_view@_W@wil@@@?$_Default_allocator_traits@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x18017DCDC (--$construct@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_zstrin.c)
 */

char __fastcall std::_Func_impl_no_alloc___Microsoft::Diagnostics::EnterpriseData::Initialize_::_13_::_lambda_2_::operator()_::_14_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 *v3; // rbx
  __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = v3[1];
  v6 = *a3;
  if ( v4 == v3[2] )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view>(v3, v4, (__int64)&v6);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,wil::basic_zstring_view<wchar_t> const &>(
      a1,
      v4,
      &v6);
    v3[1] += 32LL;
  }
  return 1;
}
