/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802E3000
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180027290 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ?IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180055E00 (-IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802343C8 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  __m128i v2; // xmm2
  bool IsAgent; // al
  wchar_t **v5; // rdx
  __m128i v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a2;
  v7 = *a2;
  IsAgent = Microsoft::Diagnostics::LifetimeManager::IsAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = &off_180393F90;
  if ( !IsAgent )
    v5 = &off_180393F50;
  if ( std::_Traits_find<std::char_traits<wchar_t>>(
         v2.m128i_i64[0],
         _mm_srli_si128(v2, 8).m128i_u64[0],
         0LL,
         (__int64)*v5,
         (unsigned __int64)v5[1]) != -1 )
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*(__int64 **)(a1 + 8), &v7);
  return 1;
}
