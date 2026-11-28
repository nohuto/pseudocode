/*
 * XREFs of ?_OnEraseBackground@CAutoComplete@@IEAA_J_K@Z @ 0x180442D18
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18006935C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@@YAXXZ @ 0x180440C14 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V-$Feature@U__WilFeat.c)
 */

__int64 __fastcall CAutoComplete::_OnEraseBackground(CAutoComplete *this, HDC a2)
{
  HWND v4; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_59270880>,wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>>();
  v4 = (HWND)*((_QWORD *)this + 160);
  Rect = 0LL;
  GetClientRect(v4, &Rect);
  FillRect(a2, &Rect, *((HBRUSH *)this + 184));
  return 1LL;
}
