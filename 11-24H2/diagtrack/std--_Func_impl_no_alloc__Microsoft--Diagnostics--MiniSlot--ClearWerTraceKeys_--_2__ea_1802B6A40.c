/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1802B6A40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180049080 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_st.c)
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800C9358 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$construct@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_zstring_view@_W@wil@@@?$_Default_allocator_traits@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x18017DE3C (--$construct@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_zstrin.c)
 */

char __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::MiniSlot::ClearWerTraceKeys_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  __m128i v2; // xmm2
  wchar_t **v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __m128i v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a2;
  v9 = *a2;
  v4 = &off_180387340;
  if ( (((_WORD)qword_180475172 - 2) & 0xFFFD) != 0 )
    v4 = &off_180387300;
  if ( std::_Traits_find<std::char_traits<wchar_t>>(
         v2.m128i_i64[0],
         _mm_srli_si128(v2, 8).m128i_u64[0],
         0LL,
         *v4,
         (unsigned __int64)v4[1]) != -1 )
  {
    v6 = *(__int64 **)(a1 + 8);
    v7 = v6[1];
    if ( v7 == v6[2] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view>(v6, v7, (__int64)&v9);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,wil::basic_zstring_view<wchar_t> const &>(
        v5,
        v7,
        &v9);
      v6[1] += 32LL;
    }
  }
  return 1;
}
