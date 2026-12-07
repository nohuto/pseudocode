/*
 * XREFs of ?IsActive@TaskViewFrame@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsActive@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CrossMonitorFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall TaskViewFrame::IsActive(TaskViewFrame *this, __int64 a2, __int64 a3, __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CrossMonitorFix>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CrossMonitorFix>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  return winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsActive((__int64 *)this + 9);
}
