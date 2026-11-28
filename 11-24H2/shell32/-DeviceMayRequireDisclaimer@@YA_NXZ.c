/*
 * XREFs of ?DeviceMayRequireDisclaimer@@YA_NXZ @ 0x180203914
 * Callers:
 *     ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z @ 0x180203308 (-UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z.c)
 *     ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ @ 0x1803759F8 (-UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180203688 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55007339@@@details@wil@@QEAA_NW4R.c)
 *     ??$call_factory_cast@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@ZUPolarisConfiguration@2345@U12345@V_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_@@@Z @ 0x180203950 (--$call_factory_cast@P6A_NAEBUIPolarisConfigurationStatics2@Search@Storage@WindowsUdk@winrt@@@ZU.c)
 *     ??$call_factory_cast@P6A?AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2345@@ZUPolarisConfiguration@2345@U62345@V_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@Z @ 0x1802D6A48 (--$call_factory_cast@P6A-AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigura.c)
 */

bool DeviceMayRequireDisclaimer(void)
{
  bool v0; // bl
  bool result; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55007339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_55007339>::GetImpl'::`2'::impl);
  try
  {
    v0 = 0;
    if ( (unsigned __int8)winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2 const &),winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics2,_lambda_7339b2fdb9ea6d5cbcf41d71e0542edc_>() )
      v0 = (unsigned int)winrt::impl::call_factory_cast<enum winrt::WindowsUdk::Storage::Search::PolarisStatus (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics const &),winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics,_lambda_1ad2a55ed438d8ada51841d07c3ba71d_>() == 0;
    result = v0;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
