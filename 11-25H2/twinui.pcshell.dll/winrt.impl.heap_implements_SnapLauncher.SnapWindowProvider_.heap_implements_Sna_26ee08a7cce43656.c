/*
 * XREFs of ??0?$heap_implements@VSnapWindowProvider@SnapLauncher@@@impl@winrt@@QEAA@H@Z
 * Callers:
 *     ?TryLaunchWithRegisteredAumidAndSnapId@SnapLauncher@@YA_NAEBUhstring@winrt@@0H@Z
 * Callees:
 *     ??0?$producers_base@VSnapWindowProvider@SnapLauncher@@V?$tuple@UIObjectWithSite@@UIServiceProvider@@UIUpdateViewValueSet@@@std@@@impl@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::heap_implements<SnapLauncher::SnapWindowProvider>::heap_implements<SnapLauncher::SnapWindowProvider>(
        __int64 a1)
{
  int v2; // r8d

  winrt::impl::producers_base<SnapLauncher::SnapWindowProvider,std::tuple<IObjectWithSite,IServiceProvider,IUpdateViewValueSet>>::producers_base<SnapLauncher::SnapWindowProvider,std::tuple<IObjectWithSite,IServiceProvider,IUpdateViewValueSet>>((_QWORD *)a1);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = &winrt::impl::heap_implements<SnapLauncher::SnapWindowProvider>::`vftable'{for `winrt::impl::producer_convert<SnapLauncher::SnapWindowProvider,IObjectWithSite,void>'};
  *(_QWORD *)(a1 + 8) = &winrt::impl::heap_implements<SnapLauncher::SnapWindowProvider>::`vftable'{for `winrt::impl::producer_convert<SnapLauncher::SnapWindowProvider,IServiceProvider,void>'};
  *(_QWORD *)(a1 + 16) = &SnapLauncher::SnapWindowProvider::`vftable'{for `winrt::impl::producer_convert<SnapLauncher::SnapWindowProvider,IUpdateViewValueSet,void>'};
  *(_QWORD *)(a1 + 24) = &winrt::impl::heap_implements<SnapLauncher::SnapWindowProvider>::`vftable';
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = v2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
  *(_QWORD *)a1 = &winrt::impl::heap_implements<SnapLauncher::SnapWindowProvider>::`vftable'{for `winrt::impl::producer_convert<SnapLauncher::SnapWindowProvider,IObjectWithSite,void>'};
  *(_QWORD *)(a1 + 8) = &winrt::impl::heap_implements<SnapLauncher::SnapWindowProvider>::`vftable'{for `winrt::impl::producer_convert<SnapLauncher::SnapWindowProvider,IServiceProvider,void>'};
  *(_QWORD *)(a1 + 16) = &SnapLauncher::SnapWindowProvider::`vftable'{for `winrt::impl::producer_convert<SnapLauncher::SnapWindowProvider,IUpdateViewValueSet,void>'};
  *(_QWORD *)(a1 + 24) = &winrt::impl::heap_implements<SnapLauncher::SnapWindowProvider>::`vftable';
  return a1;
}
