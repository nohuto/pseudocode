/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetThemeByUnexpandedId @ 0x1800B9A7C
 * Callers:
 *     SystemSettings::DataModel::GetMagnifierContrastTheme @ 0x1800B9440 (SystemSettings--DataModel--GetMagnifierContrastTheme.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x1800B8F5C (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800BD820 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::GetThemeByUnexpandedId(
        __int64 a1,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  RTL_SRWLOCK *v4; // rcx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  memset_0(v6, 0, 0x208uLL);
  SHExpandEnvironmentStringsW(a1, v6, 260LL);
  return SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(v4, (const WCHAR *)v6, a2);
}
