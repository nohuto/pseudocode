/*
 * XREFs of ?SetSite@SnapWindowProvider@SnapLauncher@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?copy_ref@?$com_ptr@UIUnknown@@@winrt@@AEAAXPEAUIUnknown@@@Z
 */

__int64 __fastcall SnapLauncher::SnapWindowProvider::SetSite(
        SnapLauncher::SnapWindowProvider *this,
        struct IUnknown *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
  winrt::com_ptr<IUnknown>::copy_ref((__int64 *)this + 5, (__int64)a2);
  return 0LL;
}
