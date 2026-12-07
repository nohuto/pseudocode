/*
 * XREFs of ?add_NetworkStateChanged@?$produce@UNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@UINetworkConnectionUtils@3456@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?add@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,winrt::Windows::Internal::Shell::INetworkConnectionUtils>::add_NetworkStateChanged(
        __int64 a1,
        IUnknown *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 result; // rax
  PVOID v8; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  try
  {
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
    winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::add(
      (RTL_SRWLOCK *)v6,
      &v8,
      &v9);
    *a3 = v8;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v8);
  }
  return result;
}
