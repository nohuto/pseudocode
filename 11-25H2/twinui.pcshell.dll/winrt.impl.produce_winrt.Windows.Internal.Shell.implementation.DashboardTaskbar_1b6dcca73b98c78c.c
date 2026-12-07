/*
 * XREFs of ?GetDashboardButtonStatus@?$produce@UDashboardTaskbarButtonSettingsManager@implementation@Shell@Internal@Windows@winrt@@UIDashboardTaskbarButtonSettingsManager@3456@@impl@winrt@@UEAAHPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57840822@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetDashboardButtonEnabled@DashboardTaskbarSettings@@YA_NXZ
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::DashboardTaskbarButtonSettingsManager,winrt::Windows::Internal::Shell::IDashboardTaskbarButtonSettingsManager>::GetDashboardButtonStatus(
        __int64 a1,
        char *a2)
{
  DashboardTaskbarSettings *v3; // rcx
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_57840822>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57840822>::GetImpl'::`2'::impl);
    *a2 = DashboardTaskbarSettings::GetDashboardButtonEnabled(v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
