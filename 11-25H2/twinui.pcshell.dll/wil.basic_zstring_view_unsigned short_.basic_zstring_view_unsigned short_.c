/*
 * XREFs of ??$?0$0BL@@?$basic_zstring_view@G@wil@@QEAA@AEAY0BL@$$CBG@Z
 * Callers:
 *     _lambda_4aee4e3c3b6852573b2bc11bacb01f77_::operator()
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

_QWORD *wil::basic_zstring_view<unsigned short>::basic_zstring_view<unsigned short>()
{
  __int64 v0; // rax
  const char *v1; // r9
  _QWORD *v2; // r11
  _QWORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)L"Microsoft.Windows.Explorer", 0x1BuLL, 0LL, 0);
  if ( v0 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      201LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\stl.h",
      v1);
  }
  v2[1] = v0;
  result = v2;
  *v2 = L"Microsoft.Windows.Explorer";
  return result;
}
