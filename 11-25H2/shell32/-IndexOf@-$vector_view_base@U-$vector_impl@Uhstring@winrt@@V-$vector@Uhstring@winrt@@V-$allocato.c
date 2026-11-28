/*
 * XREFs of ?IndexOf@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBA_NAEBUhstring@2@AEAI@Z @ 0x18050C230
 * Callers:
 *     ?IndexOf@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAXPEAIPEA_N@Z @ 0x18050C170 (-IndexOf@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstrin.c)
 *     ?IndexOf@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVectorView@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAXPEAIPEA_N@Z @ 0x18050C1D0 (-IndexOf@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allo_ea_18050C1D0.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180189FBC (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18018E3E8 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 */

bool __fastcall winrt::vector_view_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::IndexOf(
        __int64 a1,
        __int64 *a2,
        _DWORD *a3)
{
  __int64 v3; // rax
  __int64 v6; // r11
  __int64 *v7; // r10
  __int64 v8; // rax
  __int64 *v9; // rbx
  __m128i v10; // xmm1
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r10
  __int64 v15; // rax
  __int64 v16; // r10
  __int64 v18; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v19[5]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1 + 8;
  if ( !a1 )
    v3 = 48LL;
  v6 = a1;
  v7 = *(__int64 **)v3;
  v8 = a1 + 16;
  if ( !a1 )
    v8 = 56LL;
  v9 = *(__int64 **)v8;
  while ( v7 != v9 )
  {
    v10 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(v7, &v18);
    v11 = winrt::hstring::operator std::basic_string_view<unsigned short>(a2, v19);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(
           *v11,
           v11[1],
           v10.m128i_i64[0],
           _mm_srli_si128(v10, 8).m128i_i64[0]) )
    {
      break;
    }
    ++v7;
  }
  v12 = v6 + 8;
  v13 = v6 + 16;
  if ( !v6 )
    v12 = 48LL;
  v14 = (__int64)v7 - *(_QWORD *)v12;
  v15 = v6 + 8;
  v16 = v14 >> 3;
  *a3 = v16;
  if ( !v6 )
  {
    v15 = 48LL;
    v13 = 56LL;
  }
  return (unsigned int)v16 < (unsigned int)((__int64)(*(_QWORD *)v13 - *(_QWORD *)v15) >> 3);
}
