/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetThemeByUnexpandedId
 * Callers:
 *     SystemSettings::DataModel::GetMagnifierContrastTheme
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::GetThemeByUnexpandedId(
        __int64 a1,
        struct SystemSettings::DataModel::CHighContrastTheme **a2)
{
  RTL_SRWLOCK *v4; // rcx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  memset_0(v6, 0, 0x208uLL);
  SHExpandEnvironmentStringsW(a1, (__int64)v6, 260LL);
  return SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(v4, v6, a2);
}
