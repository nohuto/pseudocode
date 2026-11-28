/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled_::_16_::_lambda_1_::operator() @ 0x18022CC6C
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled_::_16_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18022F390 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RemoteAggregatorManager--ControlG_ea_18022F390.c)
 * Callees:
 *     ??$_Traits_find_first_of@U?$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z @ 0x180074904 (--$_Traits_find_first_of@U-$char_traits@_W@std@@$00@std@@YA_KQEB_W_K101@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18010FE1C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180176458 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SA-AU_GUID@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupSetProviderEnabled_::_16_::_lambda_1_::operator()(
        HKEY **a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned __int64 v5; // rax
  __m128i *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  const WCHAR *v9; // rax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  CLSID v12[2]; // [rsp+40h] [rbp-38h] BYREF

  v5 = std::_Traits_find_first_of<std::char_traits<wchar_t>,1>((_WORD *)*a2, a2[1], a3, L"_", 1LL);
  if ( v5 != -1LL )
    *(_OWORD *)a2 = *(_OWORD *)std::wstring_view::substr(a2, &v11, 0LL, v5);
  v11 = *(_OWORD *)a2;
  v6 = (__m128i *)Microsoft::Diagnostics::Utils::String::GUIDFromString(v12, &v11);
  v7 = (unsigned __int64)**a1 - v6->m128i_i64[0];
  if ( !v7 )
    v7 = (unsigned __int64)(*a1)[1] - _mm_srli_si128(*v6, 8).m128i_u64[0];
  if ( !v7 )
  {
    v8 = std::wstring::wstring((__int64)v12, a2);
    v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
    RegDeleteKeyW(*a1[1], v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  }
  return 1;
}
