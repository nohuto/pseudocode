/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x180320200
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x1803268A0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1800FA0E0 (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x180203A30 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 */

char __fastcall winrt::operator==(__int64 *a1)
{
  unsigned __int16 *v1; // r10
  __m128i v2; // xmm1
  __int64 v3; // rax
  char v4; // r9
  __int64 v5; // r8
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a1, v7);
  v3 = -1LL;
  v4 = 0;
  do
    ++v3;
  while ( v1[v3] );
  v5 = _mm_srli_si128(v2, 8).m128i_u64[0];
  if ( v5 == v3 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v2.m128i_i64[0], v1, v5) )
    return 1;
  return v4;
}
