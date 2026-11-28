/*
 * XREFs of ??$?RU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@QEBA?A_PAEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@Z @ 0x18029DAF0
 * Callers:
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@V_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@0@V10@V10@V_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@@Z @ 0x1802A0694 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@GU-$cha.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180190CAC (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x180194CB8 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180231310 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 */

char __fastcall _lambda_74a77eb88c5e117184bbeb7a4649bcc7_::operator()<std::pair<std::wstring,unsigned __int64>>(
        __int64 **a1)
{
  __m128i v1; // xmm1
  _QWORD *v2; // r9
  __int64 *v3; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(*a1, &v5);
  v3 = std::wstring::operator std::basic_string_view<unsigned short>(v2, v6);
  return std::_Traits_equal<std::char_traits<unsigned short>>(
           *v3,
           v3[1],
           v1.m128i_i64[0],
           _mm_srli_si128(v1, 8).m128i_i64[0]);
}
