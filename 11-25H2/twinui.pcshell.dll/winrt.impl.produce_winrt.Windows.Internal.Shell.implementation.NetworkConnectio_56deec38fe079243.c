/*
 * XREFs of ?remove_NetworkStateChanged@?$produce@UNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@UINetworkConnectionUtils@3456@@impl@winrt@@UEAAHUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?remove@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXUevent_token@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,winrt::Windows::Internal::Shell::INetworkConnectionUtils>::remove_NetworkStateChanged(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v6 = a1 + 8;
  if ( !a1 )
  {
    v6 = 24LL;
  }
  winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::remove(
    (RTL_SRWLOCK *)v6,
    a2);
  return 0LL;
}
