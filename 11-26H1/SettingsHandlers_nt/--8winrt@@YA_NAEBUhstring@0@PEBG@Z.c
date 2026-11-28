/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x18011AE6C
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z @ 0x18011BF3C (-AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z.c)
 *     SystemSettings::Personalization::GetAumidForTelemetry @ 0x18017E3BC (SystemSettings--Personalization--GetAumidForTelemetry.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x180024A40 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18010C594 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 */

bool __fastcall winrt::operator==(__int64 *a1)
{
  __m128i v1; // xmm1
  __int64 v2; // r10
  __int64 v3; // rax
  const wchar_t *v4; // r10
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a1, v6);
  v3 = std::_WChar_traits<wchar_t>::length(v2);
  return std::_Traits_equal<std::char_traits<unsigned short>>(
           (const wchar_t *)v1.m128i_i64[0],
           _mm_srli_si128(v1, 8).m128i_u64[0],
           v4,
           v3);
}
