/*
 * XREFs of ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18029C29C
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18009BE90 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x1800277FC (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180049080 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_st.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800742B0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$construct@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_zstring_view@_W@wil@@@?$_Default_allocator_traits@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x18017DE3C (--$construct@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBV-$basic_zstrin.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(
        __int64 a1,
        __m128i *a2,
        __int64 *a3)
{
  __m128i v5; // xmm1
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 result; // rax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __m128i v16; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v18[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::vector<std::wstring>::clear(a3);
  v5 = *a2;
  v6 = 0LL;
  try
  {
    while ( 1 )
    {
      v16 = v5;
      v7 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0], v6, 46);
      v6 = v7;
      if ( v7 == -1LL )
        break;
      v13 = std::wstring_view::substr(v16.m128i_i64, &v17, 0LL, v7);
      v15 = a3[1];
      if ( v15 == a3[2] )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view>(a3, v15, (__int64)v13);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,wil::basic_zstring_view<wchar_t> const &>(
          v14,
          v15,
          v13);
        a3[1] += 32LL;
      }
      v5 = *(__m128i *)std::wstring_view::substr(v16.m128i_i64, v18, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v10 )
    {
      v11 = a3[1];
      if ( v11 == a3[2] )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring_view>(a3, v11, (__int64)&v16);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<std::wstring>>::construct<std::wstring,wil::basic_zstring_view<wchar_t> const &>(
          v8,
          v11,
          &v16);
        a3[1] += 32LL;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD6,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                           v9);
  }
  return result;
}
