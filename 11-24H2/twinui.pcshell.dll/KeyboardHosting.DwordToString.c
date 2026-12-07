/*
 * XREFs of ?DwordToString@KeyboardHosting@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 * Callers:
 *     ?PublishOptionalDword@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@K@std@@1_N@Z
 *     ?PublishThemeDwords@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 */

char **__fastcall KeyboardHosting::DwordToString(char **a1, unsigned int a2)
{
  const char *v4; // r9
  _WORD v6[12]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( (unsigned int)_o__ultow_s(a2, (__int64)v6, 11LL, 10LL) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      53LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\TouchKeyboardHostingUtil.h",
      v4);
  }
  std::wstring::wstring(a1, v6);
  return a1;
}
