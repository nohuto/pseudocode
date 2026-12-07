/*
 * XREFs of ?IsFrameWindowForHost@XamlGamingTaskViewHost@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsEqual@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_K@Z
 */

char __fastcall XamlGamingTaskViewHost::IsFrameWindowForHost(XamlGamingTaskViewHost *this, __int64 a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
  return winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsEqual(
           (__int64 *)this + 62,
           a2);
}
