/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::Tracer::CancelTracing_::_23_::_lambda_2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802E4D30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180027290 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802343C8 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::Tracer::CancelTracing_::_23_::_lambda_2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // rax
  __m128i v6; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 96LL);
  v6 = *a2;
  v4 = std::wstring::operator std::wstring_view(v3, v7);
  if ( std::_Traits_find<std::char_traits<wchar_t>>(
         v6.m128i_i64[0],
         _mm_srli_si128(v6, 8).m128i_u64[0],
         0LL,
         *v4,
         v4[1]) != -1 )
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*(__int64 **)(a1 + 16), &v6);
  return 1;
}
