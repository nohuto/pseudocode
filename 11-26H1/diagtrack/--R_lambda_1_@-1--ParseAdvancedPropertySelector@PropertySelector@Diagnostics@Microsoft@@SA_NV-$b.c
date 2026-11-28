/*
 * XREFs of ??R_lambda_1_@?1??ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV234@@Z@QEBA@0@Z @ 0x180094CB0
 * Callers:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180094F10 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x18023B5EC (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802CB5B8 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropertyKey@Di.c)
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x1802CB644 (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??$emplace_back@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEB_K@Z @ 0x1802CB6DC (--$emplace_back@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 */

char __fastcall `Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector'::`2'::_lambda_1_::operator()(
        __int64 a1,
        __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // ebx
  _QWORD v10[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( !**(_BYTE **)a1 )
  {
    v4 = *a2;
    if ( !**(_BYTE **)(a1 + 8) )
    {
      v5 = std::_WChar_traits<wchar_t>::length(L"*");
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                              v4.m128i_i64[0],
                              _mm_srli_si128(v4, 8).m128i_u64[0],
                              L"*",
                              v5) )
        **(_BYTE **)a1 = 1;
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring_view &>(*(_QWORD *)(a1 + 16), a2);
      return 1;
    }
    v7 = std::_WChar_traits<wchar_t>::length(L"*");
    if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                            v4.m128i_i64[0],
                            _mm_srli_si128(v4, 8).m128i_u64[0],
                            L"*",
                            v7) )
    {
      **(_BYTE **)a1 = 1;
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 const &>(*(_QWORD *)(a1 + 16));
      return 1;
    }
    v11 = *a2;
    v10[0] = 0LL;
    v8 = std::wstring::wstring(v12, &v11);
    v9 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(v8, v10);
    std::wstring::_Tidy_deallocate(v12);
    if ( v9 >= 0 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(*(_QWORD *)(a1 + 16), v10);
      return 1;
    }
  }
  return 0;
}
