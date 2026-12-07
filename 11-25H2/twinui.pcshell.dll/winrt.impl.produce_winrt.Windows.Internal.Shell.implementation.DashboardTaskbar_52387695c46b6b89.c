/*
 * XREFs of ?SetDashboardButtonStatus@?$produce@UDashboardTaskbarButtonSettingsManager@implementation@Shell@Internal@Windows@winrt@@UIDashboardTaskbarButtonSettingsManager@3456@@impl@winrt@@UEAAH_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$DashboardButtonStatusChangedByBroker@AEAE@DashboardManagerTelemetry@@SAXAEAE@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57840822@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SetDashboardButtonEnabled@DashboardTaskbarSettings@@YAX_N@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::DashboardTaskbarButtonSettingsManager,winrt::Windows::Internal::Shell::IDashboardTaskbarButtonSettingsManager>::SetDashboardButtonStatus(
        __int64 a1,
        char a2)
{
  DashboardTaskbarSettings *v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v5) = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_57840822>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57840822>::GetImpl'::`2'::impl);
    LOBYTE(v3) = a2;
    DashboardTaskbarSettings::SetDashboardButtonEnabled(v3);
    DashboardManagerTelemetry::DashboardButtonStatusChangedByBroker<unsigned char &>(&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
