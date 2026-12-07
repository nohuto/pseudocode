/*
 * XREFs of ?EqualsCaseInsensitive@KeyboardHosting@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall KeyboardHosting::EqualsCaseInsensitive(const WCHAR *lpString1, const WCHAR *lpString2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( *((_QWORD *)lpString2 + 3) > 7uLL )
  {
    lpString2 = *(const WCHAR **)lpString2;
  }
  if ( *((_QWORD *)lpString1 + 3) > 7uLL )
  {
    lpString1 = *(const WCHAR **)lpString1;
  }
  return CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2;
}
