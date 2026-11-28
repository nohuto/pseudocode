/*
 * XREFs of ?_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ @ 0x180443130
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180443290 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@@YAXXZ @ 0x180440C14 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V-$Feature@U__WilFeat.c)
 */

void __fastcall CAutoComplete::_SetDropDownRedirectionFillColor(CAutoComplete *this)
{
  __int64 v2; // rcx
  _QWORD v3[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v4; // [rsp+38h] [rbp-20h] BYREF

  AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59270880>,wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>>();
  v2 = *((_QWORD *)this + 160);
  v4 = *((_DWORD *)this + 363) | 0xFF000000;
  v3[1] = &v4;
  v3[0] = 35LL;
  v3[2] = 4LL;
  SetWindowCompositionAttribute(v2, v3);
}
