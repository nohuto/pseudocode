/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1803199A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075368 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x180211BE4 (-IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z.c)
 */

char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  __m128i v2; // xmm0
  char v3; // bl
  __m128i v5; // [rsp+20h] [rbp-28h] BYREF
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF
  bool v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  v5.m128i_i64[1] = 10LL;
  v5.m128i_i64[0] = (__int64)L"*Qualcomm*";
  v6 = v2;
  v3 = 0;
  if ( !Microsoft::Diagnostics::Utils::String::ICheckWildcardMatch(&v5, &v6) )
    return 1;
  v7 = 0;
  if ( (int)Microsoft::Diagnostics::AuthorizationInfo::IsInternalRing(&v7) >= 0 && v7 )
    return 1;
  return v3;
}
