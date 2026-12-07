/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 * Callers:
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 *     SystemSettings::Personalization::GetAumidForTelemetry
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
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
