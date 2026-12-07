/*
 * XREFs of ??$create_and_initialize@URemoteSystemTimeOutInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@impl@winrt@@YAPEAURemoteSystemTimeOutInfoChangedEventArgs@implementation@Shell@Internal@Windows@1@AEBUhstring@1@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 * Callers:
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 * Callees:
 *     ??0?$producers_base@URemoteSystemTimeOutInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@V?$tuple@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Frontline@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs,winrt::hstring const &,std::chrono::duration<__int64,std::ratio<1,10000000>> const &>(
        struct winrt::hstring *a1,
        _QWORD *a2)
{
  __int64 v4; // r9
  _QWORD *v6; // [rsp+40h] [rbp+18h]

  v6 = operator new(40LL);
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs,std::tuple<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs,std::tuple<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>(v6 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v6[1] = 1LL;
  *v6 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs>::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(v6 + 3), a1);
  v6[4] = *a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Frontline>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Switch_Frontline>::GetImpl'::`2'::impl,
    1u,
    0,
    v4);
  *v6 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs>::`vftable';
  return v6;
}
