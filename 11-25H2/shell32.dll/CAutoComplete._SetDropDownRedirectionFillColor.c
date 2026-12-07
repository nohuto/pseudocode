/*
 * XREFs of ?_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 * Callees:
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@wil@@YAXXZ
 *     __security_check_cookie
 */

void __fastcall CAutoComplete::_SetDropDownRedirectionFillColor(CAutoComplete *this)
{
  __int64 v2; // rcx
  _QWORD v3[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v4; // [rsp+38h] [rbp-20h] BYREF

  wil::AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59270880>,wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>>();
  v2 = *((_QWORD *)this + 160);
  v4 = *((_DWORD *)this + 363) | 0xFF000000;
  v3[1] = &v4;
  v3[0] = 35LL;
  v3[2] = 4LL;
  SetWindowCompositionAttribute(v2, (__int64)v3);
}
