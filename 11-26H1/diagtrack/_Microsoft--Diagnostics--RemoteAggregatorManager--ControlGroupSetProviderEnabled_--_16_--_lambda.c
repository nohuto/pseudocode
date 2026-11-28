/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled_::_16_::_lambda_1_::operator() @ 0x1802747B8
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled_::_16_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802762C0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RemoteAggregatorManager--ControlG_ea_1802762C0.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C40C0 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@V-$basic_string_view@_WU-$char_t.c)
 *     ?find_first_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1801F926C (-find_first_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled_::_16_::_lambda_1_::operator()(
        HKEY **a1,
        __int64 *a2)
{
  unsigned __int64 first_of; // rax
  __m128i *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  CLSID v10[2]; // [rsp+30h] [rbp-38h] BYREF

  first_of = std::wstring_view::find_first_of((__int64)a2, (__int64)L"_");
  if ( first_of != -1LL )
    *(_OWORD *)a2 = *(_OWORD *)std::wstring_view::substr(a2, &v9, 0LL, first_of);
  v9 = *(_OWORD *)a2;
  v5 = (__m128i *)Microsoft::Diagnostics::Utils::String::GUIDFromString(v10, &v9);
  v6 = (unsigned __int64)**a1 - v5->m128i_i64[0];
  if ( !v6 )
    v6 = (unsigned __int64)(*a1)[1] - _mm_srli_si128(*v5, 8).m128i_u64[0];
  if ( !v6 )
  {
    v7 = std::wstring::wstring((__int64)v10, a2);
    if ( *(_QWORD *)(v7 + 24) > 7uLL )
      v7 = *(_QWORD *)v7;
    RegDeleteKeyW(*a1[1], (LPCWSTR)v7);
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
  return 1;
}
