/*
 * XREFs of ??$?0$08@?$basic_zstring_view@G@wil@@QEAA@AEAY08$$CBG@Z @ 0x1801735B4
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801771D8 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800158D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800DA3A0 (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 */

_QWORD *__fastcall wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rax
  const char *v5; // r9
  _QWORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = std::_Traits_find_ch<std::char_traits<unsigned short>>((const __m128i *)L"jpegfile", 9LL, a3, 0);
  if ( v4 == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      201LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v5);
  a1[1] = v4;
  result = a1;
  *a1 = L"jpegfile";
  return result;
}
