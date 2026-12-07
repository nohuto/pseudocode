/*
 * XREFs of ??$create_and_initialize@UNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUNetworkConnectionUtils@implementation@Shell@Internal@Windows@1@XZ
 * Callers:
 *     ??$create_and_initialize@UNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@1@XZ
 * Callees:
 *     ??0?$producers_base@UNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UNetworkConnectionUtils@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
_QWORD *winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,>()
{
  __int64 v0; // r9
  _QWORD *v2; // [rsp+30h] [rbp+8h]

  v2 = operator new(64LL);
  memset_0(v2, 0, 0x40uLL);
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,std::tuple<winrt::Windows::Internal::Shell::NetworkConnectionUtils>>::producers_base<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,std::tuple<winrt::Windows::Internal::Shell::NetworkConnectionUtils>>(v2 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v2[1] = 1LL;
  *v2 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils>::`vftable';
  v2[3] = 0LL;
  v2[4] = 0LL;
  v2[5] = 0LL;
  v2[6] = 0LL;
  v2[7] = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_FailFast_V2_Network>::GetImpl'::`2'::impl,
    1u,
    0,
    v0);
  *v2 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils>::`vftable';
  return v2;
}
